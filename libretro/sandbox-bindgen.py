# sandbox-bindgen.py
#
# This file is part of mkxp.
#
# Copyright (C) 2025 - 2026 The mkxp-z authors
#
# mkxp is free software: you can redistribute it and/or modify
# it under the terms of the GNU General Public License as published by
# the Free Software Foundation, either version 2 of the License, or
# (at your option) any later version.
#
# mkxp is distributed in the hope that it will be useful,
# but WITHOUT ANY WARRANTY; without even the implied warranty of
# MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
# GNU General Public License for more details.
#
# You should have received a copy of the GNU General Public License
# along with mkxp.  If not, see <http://www.gnu.org/licenses/>.

import base64
import hashlib
import itertools
import re
import sys
import textwrap
import typing

module_name = sys.argv[1]
input_path = sys.argv[2]
output_cpp_path = sys.argv[3]
output_h_path = sys.argv[4]

module_name = module_name.replace('_', '__') # WABT's name mangling

# The name of the `malloc()` binding defined in mkxp-sandbox.c
malloc_func = 'mkxp_sandbox_malloc'

# The name of the `free()` binding defined in mkxp-sandbox.c
free_func = 'mkxp_sandbox_free'

################################################################################

# Functions for which bindings should not be generated
ignored_functions = {
    'rb_class_descendants',
    'rb_close_before_exec',
}

# Extra lines that will be appended to the input file
extra_functions = [
    'mkxp_sandbox_pump_threads	libretro/sandbox-tags.c	/^void mkxp_sandbox_pump_threads(void);$/;"	p	signature:(void)',
]

arg_handlers = {
    'VALUE': {'keep': True, 'primitive': 'size'},
    'ID': {'keep': True, 'primitive': 'size'},
    'int': {'primitive': 's32'},
    'unsigned int': {'primitive': 'u32'},
    'long': {'primitive': 'ssize'},
    'unsigned long': {'primitive': 'size'},
    'long long': {'primitive': 's64'},
    'unsigned long long': {'primitive': 'u64'},
    'float': {'primitive': 'f32'},
    'double': {'primitive': 'f64'},
    'bool': {'primitive': 'bool'},
    '_Bool': {'primitive': 'bool'},
    'const char *': {
        'keep': True,
        'buf_size': 'std::strlen(ARG) + 1',
        'serialize': 'bind.strcpy(BUF, ARG);\n',
    },
    'const VALUE *': {
        'keep': True,
        'condition': lambda func_name, args, arg_index: arg_index > 0 and args[arg_index - 1] == 'int', # Only handle arguments of type `const VALUE *` if the previous argument is of type `int`
        'buf_size': 'PREV_ARG * sizeof(VALUE)',
        'serialize': 'bind.arycpy(BUF, ARG, PREV_ARG);\n',
    },
    'volatile VALUE *': {
        'keep': True,
        'buf_size': 'sizeof(VALUE)',
        'serialize': 'bind.ref<VALUE>(BUF) = *ARG;\n',
    },
    'void *': {
        'condition': lambda func_name, args, arg_index: args[arg_index + 1] == 'const rb_data_type_t *', # Only handle arguments of type `void *` if the next argument is of type `const rb_data_type_t *`
        'primitive': 'ptr',
    },
    'const rb_data_type_t *': {
        'keep': True,
        'formatter': lambda name: f'const struct bindings::rb_data_type &{name}',
    },
    'VALUE (*)()': {
        'keep': True,
        'anyargs': True,
        'formatter': lambda name: f'VALUE (*{name})(ANYARGS)',
        'declaration': 'VALUE (*)(ANYARGS)',
    },
    'rb_alloc_func_t': {
        'keep': True,
        'func_ptr_call_type': ['value', ['value']],
        'formatter': lambda name: f'VALUE (*{name})(VALUE)',
        'declaration': 'VALUE (*)(VALUE)',
    },
    'VALUE (*)(VALUE)': {
        'keep': True,
        'func_ptr_call_type': ['value', ['value']],
        'formatter': lambda name: f'VALUE (*{name})(VALUE)',
        'declaration': 'VALUE (*)(VALUE)',
    },
    'VALUE (*)(VALUE,VALUE)': {
        'keep': True,
        'func_ptr_call_type': ['value', ['value', 'value']],
        'formatter': lambda name: f'VALUE (*{name})(VALUE, VALUE)',
        'declaration': 'VALUE (*)(VALUE, VALUE)',
    },
    'rb_block_call_func_t': {
        'keep': True,
        'func_ptr_call_type': ['value', ['value', 'value', 's32', 'ptr', 'value']],
        'formatter': lambda name: f'VALUE (*{name})(VALUE, VALUE, int32_t, wasm_ptr_t, VALUE)',
        'declaration': 'VALUE (*)(VALUE, VALUE, int32_t, wasm_ptr_t, VALUE)',
    },
}

ret_handlers = {
    'void': {'keep': True, 'primitive': 'void'},
    'VALUE': {'keep': True, 'primitive': 'size'},
    'ID': {'keep': True, 'primitive': 'size'},
    'int': {'primitive': 's32'},
    'unsigned int': {'primitive': 'u32'},
    'long': {'primitive': 'ssize'},
    'unsigned long': {'primitive': 'size'},
    'long long': {'primitive': 's64'},
    'unsigned long long': {'primitive': 'u64'},
    'float': {'primitive': 'f32'},
    'double': {'primitive': 'f64'},
    'bool': {'primitive': 'bool'},
    '_Bool': {'primitive': 'bool'},
    'char *': {'primitive': 'ptr'},
    'const char *': {'primitive': 'ptr'},
}

var_type_table = {
    'ssize': 'wasm_ssize_t',
    'size': 'wasm_size_t',
    'ptr': 'wasm_ptr_t',
    's32': 'int32_t',
    'u32': 'uint32_t',
    's64': 'int64_t',
    'u64': 'uint64_t',
    'f32': 'float',
    'f64': 'double',
    'void': 'void',
    'value': 'VALUE',
    'bool': 'bool',
}

func_type_table = {
    'ssize': 'WASM_RT_ISIZE',
    'size': 'WASM_RT_ISIZE',
    'value': 'WASM_RT_ISIZE',
    'ptr': 'WASM_RT_ISIZE',
    's32': 'WASM_RT_I32',
    'u32': 'WASM_RT_I32',
    's64': 'WASM_RT_I64',
    'u64': 'WASM_RT_I64',
    'f32': 'WASM_RT_F32',
    'f64': 'WASI_RT_F64',
}

def convert_type_to_unsigned(type_name: str) -> str:
    if type_name == 'wasm_ssize_t':
        return 'wasm_size_t'
    elif type_name == 'int8_t':
        return 'uint8_t'
    elif type_name == 'int16_t':
        return 'uint16_t'
    elif type_name == 'int32_t':
        return 'uint32_t'
    elif type_name == 'int64_t':
        return 'uint64_t'
    else:
        return type_name

################################################################################

call_types = [
    ['void', ['value']], # dmark, dfree, dcompact
    ['size', ['value']], # dsize
    ['value', ['s32', 'ptr', 'value']], # rb_define_method with argc = -1
    ['value', ['value', 'value', 's32', 'ptr', 'value']], # rb_block_call_func_t
]
for i in range(16):
    call_types.append(['value', ['value'] * (i + 1)]) # rb_define_method with argc = i

call_type_hash_salt = 0

def call_type_hash(call_type: [str, list[str]]) -> str:
    hasher = hashlib.sha256()
    hasher.update(call_type[0].encode())
    for arg_type in call_type[1]:
        hasher.update(arg_type.encode())
    return base64.b32encode(hasher.digest()).decode().rstrip('=').translate(str.maketrans('ABCDEFGHIJKLMNOPQRSTUVWXYZ234567', 'ybndrfg8ejkmcpqxot1uwisza345h769')) # z-base-32

def join_args(args: typing.Iterable[str]) -> str:
    return ', '.join(args)

def push_funcref(call_type: [str, list[str]], function_pointer: str, slot_index: typing.Optional[int] = None) -> str:
    get_func_type_args = [str(len(call_type[1])), '0' if call_type[0] == 'void' else '1']
    get_func_type_args += [func_type_table[arg] for arg in call_type[1]]
    if call_type[0] != 'void':
        get_func_type_args += [func_type_table[call_type[0]]]
    slot = f'_SBINDGEN_SLOT({slot_index}) = ' if slot_index is not None else ''
    return textwrap.dedent(f'''\
        {slot}wasm_rt_push_funcref(_sbindgen_get_funcref_table(bind.instance()), wasm_rt_funcref_t {{
            wasm2c_{module_name}_get_func_type({join_args(get_func_type_args)}),
            reinterpret_cast<wasm_rt_function_ptr_t>(_sbindgen_call_{call_type_hash(call_type)}),
            {{nullptr}},
            reinterpret_cast<void *>({function_pointer}),
        }});
    ''')

header_start = textwrap.dedent(f'''\
    #ifndef MKXP_SANDBOX_BINDGEN_H
    #define MKXP_SANDBOX_BINDGEN_H

    #include "binding-sandbox/binding-base.h"

    // Autogenerated by sandbox-bindgen.py. Don't manually modify this file - modify sandbox-bindgen.py instead!

    namespace mkxp_sandbox {{
        struct bindings : binding_base {{
            bindings(std::shared_ptr<struct w2c_{module_name}> m);

            struct rb_data_type {{
                friend struct bindings;
                rb_data_type();
                wasm_ptr_t get() const;
                private:
                wasm_ptr_t ptr;
                rb_data_type(wasm_ptr_t ptr);
            }};

            struct rb_data_type rb_data_type(const char *wrap_struct_name, void (*dmark)(wasm_ptr_t), void (*dfree)(wasm_ptr_t), wasm_size_t (*dsize)(wasm_ptr_t), void (*dcompact)(wasm_ptr_t), wasm_ptr_t parent, wasm_ptr_t data, wasm_size_t flags);

''')

header_end = textwrap.dedent(f'''\
    }}

    #endif // MKXP_SANDBOX_BINDGEN_H
''')

prelude = textwrap.dedent(f'''\
    // Autogenerated by sandbox-bindgen.py. Don't manually modify this file - modify sandbox-bindgen.py instead!

    #include <cstdarg>
    #include <type_traits>
    #include <boost/type_traits/is_detected.hpp>
    #include "mkxp-sandbox-bindgen.h"

    #define _SBINDGEN_SLOT(slot_index) (bind.ref<typename slot_type<(slot_index), slots>::type>(bind.stack_pointer() + slot_offset<(slot_index), slots>::value))

    #ifdef MKXPZ_SANDBOX_MEMORY64
    #  define WASM_RT_ISIZE WASM_RT_I64
    #else
    #  define WASM_RT_ISIZE WASM_RT_I32
    #endif

    using namespace mkxp_sandbox;

    bindings::rb_data_type::rb_data_type() : ptr(0) {{}}

    bindings::rb_data_type::rb_data_type(wasm_ptr_t ptr) : ptr(ptr) {{}}

    wasm_ptr_t bindings::rb_data_type::get() const {{
        if (ptr == 0) std::abort();
        return ptr;
    }}

    bindings::bindings(std::shared_ptr<struct w2c_{module_name}> m) : binding_base(m) {{}}

    template <typename T> using _sbindgen_indirect_function_table_declaration = decltype(std::declval<T>().w2c_0x5F_indirect_function_table);
    template <typename T> static typename std::enable_if<boost::is_detected<_sbindgen_indirect_function_table_declaration, T>::value, wasm_rt_funcref_table_t *>::type _sbindgen_get_funcref_table(T &instance) {{
        return &instance.w2c_0x5F_indirect_function_table;
    }}
    template <typename T> static typename std::enable_if<!boost::is_detected<_sbindgen_indirect_function_table_declaration, T>::value, wasm_rt_funcref_table_t *>::type _sbindgen_get_funcref_table(T &instance) {{
        return &instance.w2c_T0;
    }}


    //////////////////////////////////////////////////////////////////////////////
''')

postscript = textwrap.dedent(f'''\

    struct bindings::rb_data_type bindings::rb_data_type(const char *wrap_struct_name, void (*dmark)(wasm_ptr_t), void (*dfree)(wasm_ptr_t), wasm_size_t (*dsize)(wasm_ptr_t), void (*dcompact)(wasm_ptr_t), wasm_ptr_t parent, wasm_ptr_t data, wasm_size_t flags) {{
        wasm_ptr_t buf;
        wasm_ptr_t str;

        buf = sandbox_malloc(9 * sizeof(wasm_ptr_t));
        if (buf == 0) {{
            MKXPZ_THROW(std::bad_alloc());
        }}
        str = sandbox_malloc(std::strlen(wrap_struct_name) + 1);
        if (str == 0) {{
            sandbox_free(buf);
            MKXPZ_THROW(std::bad_alloc());
        }}

        this->strcpy(str, wrap_struct_name);
        ref<wasm_ptr_t>(buf, 0) = str;

        ref<wasm_ptr_t>(buf, 1) = dmark == nullptr ? 0 : wasm_rt_push_funcref(_sbindgen_get_funcref_table(instance()), wasm_rt_funcref_t {{
            wasm2c_{module_name}_get_func_type(1, 0, {func_type_table['ptr']}),
            reinterpret_cast<wasm_rt_function_ptr_t>(_sbindgen_call_{call_type_hash(['void', ['value']])}),
            {{nullptr}},
            reinterpret_cast<void *>(dmark),
        }});

        ref<wasm_ptr_t>(buf, 2) = dfree == nullptr ? 0 : wasm_rt_push_funcref(_sbindgen_get_funcref_table(instance()), wasm_rt_funcref_t {{
            wasm2c_{module_name}_get_func_type(1, 0, {func_type_table['ptr']}),
            reinterpret_cast<wasm_rt_function_ptr_t>(_sbindgen_call_{call_type_hash(['void', ['value']])}),
            {{nullptr}},
            reinterpret_cast<void *>(dfree),
        }});

        ref<wasm_ptr_t>(buf, 3) = dsize == nullptr ? 0 : wasm_rt_push_funcref(_sbindgen_get_funcref_table(instance()), wasm_rt_funcref_t {{
            wasm2c_{module_name}_get_func_type(1, 1, {func_type_table['ptr']}, {func_type_table['size']}),
            reinterpret_cast<wasm_rt_function_ptr_t>(_sbindgen_call_{call_type_hash(['size', ['value']])}),
            {{nullptr}},
            reinterpret_cast<void *>(dsize),
        }});

        ref<wasm_ptr_t>(buf, 4) = dcompact == nullptr ? 0 : wasm_rt_push_funcref(_sbindgen_get_funcref_table(instance()), wasm_rt_funcref_t {{
            wasm2c_{module_name}_get_func_type(1, 0, {func_type_table['ptr']}),
            reinterpret_cast<wasm_rt_function_ptr_t>(_sbindgen_call_{call_type_hash(['void', ['value']])}),
            {{nullptr}},
            reinterpret_cast<void *>(dcompact),
        }});

        ref<wasm_ptr_t>(buf, 5) = 0;
        ref<wasm_ptr_t>(buf, 6) = parent;
        ref<wasm_ptr_t>(buf, 7) = data;
        ref<wasm_ptr_t>(buf, 8) = flags;

        return buf;
    }}

    //////////////////////////////////////////////////////////////////////////////


''')

################################################################################

declarations = []
coroutines = []
call_bindings = []
func_names = []
global_variables = []
consts = []

# Create a `_sbindgen_call_` function for each possible call signature of every function pointer that can be passed to the Ruby C API:
# - `void (*)(VALUE)` (for dmark, dfree and dcompact)
# - `size_t (*)(VALUE)` (for dsize)
# - `VALUE (*)(int, VALUE *, VALUE)` (for rb_define_method with argc = -1)
# - `VALUE (*)(void)` (for rb_define_method with argc = 0)
# - `VALUE (*)(VALUE)` (for rb_define_method with argc = 1)
# - `VALUE (*)(VALUE, VALUE)` (for rb_define_method with argc = 2 or argc = -2)
# - `VALUE (*)(VALUE, VALUE, VALUE)` (for rb_define_method with argc = 3)
# - Similarly for argc = 4 through argc = 16
for call_type in call_types:
    call_return_type = var_type_table[call_type[0]]
    call_arg_types = [var_type_table[arg_type] for arg_type in call_type[1]]
    sbindgen_call_args = [f'{call_return_type} (*func)({join_args(call_arg_types)})']
    sbindgen_call_args += [f'{convert_type_to_unsigned(call_arg_type)} a{i}' for i, call_arg_type in enumerate(call_arg_types)]
    sbindgen_call_declaration = f'static {convert_type_to_unsigned(call_return_type)} _sbindgen_call_{call_type_hash(call_type)}({join_args(sbindgen_call_args)})'
    func_args = join_args(f'static_cast<{call_arg_type}>(a{i})' for i, call_arg_type in enumerate(call_arg_types))
    sbindgen_call_body = f'return static_cast<{convert_type_to_unsigned(call_return_type)}>(func({func_args}));'
    call_bindings.append(textwrap.dedent(f'''\
        {sbindgen_call_declaration} {{
            {sbindgen_call_body}
        }}
    '''))

# Find all `RUBY_Q` values defined in the Ruby headers (e.g. `RUBY_Qnil`, `RUBY_Qfalse`)
with open(input_path) as file:
    for line in file:
        line = line.strip().split('\t')

        # Skip tags that are not enumerators (the values inside of an `enum` declaration)
        if len(line) <= 3 or line[3] != 'e':
            continue

        # Skip enumerators whose name does not consist of "RUBY_Q" followed by a lowercase Latin letter
        const_name = line[0]
        if re.search(r'^RUBY_Q[a-z]', const_name) is None:
            continue
        const_name = const_name[6:]

        # Extract the numerical value of this enumerator
        match = re.search(r'(?<==) *(?:(?:[1-9][0-9]*)|(?:0x[0-9A-Fa-f]+))(?=[,;]?\$\/)', line[2])
        if match is None:
            continue
        value = match.group(0)

        consts.append([const_name.upper(), int(value.strip(), 16 if value.strip().startswith('0x') else 10)])

# Find all `rb_` global variable declarations in the Ruby headers
with open(input_path) as file:
    for line in file:
        line = line.strip().split("\t")

        # Skip tags that are not variable declarations
        if len(line) <= 3 or line[3] != 'x':
            continue

        # Skip all variable declarations where the variable name does not start with "rb_"
        global_name = line[0]
        if re.search(r'^rb_[a-z][A-Z]', global_name) is None:
            continue

        # Skip all variable declarations where the variable type is something other than `VALUE`
        signature = line[2]
        if not signature.startswith('/^extern VALUE '):
            continue

        global_variables.append(global_name)

# Find all `rb_` and `mkxp_` functions declared in the Ruby headers and generate bindings for them
with open(input_path) as file:
    for line in itertools.chain(file, extra_functions):
        line = line.strip().split("\t")

        # Skip tags that are not function declarations
        if len(line) <= 3 or line[3] != 'p':
            continue

        # Skip functions that do not begin with "rb_" or "mkxp_", that end with "_static" (our bindings are unable to handle functions that take static strings as arguments) or are in the list of functions that we want to exclude
        func_name = line[0]
        if not any(func_name.startswith(prefix) for prefix in ('rb_', 'mkxp_')):
            continue
        if func_name.endswith('_static'):
            continue
        if func_name in ignored_functions:
            continue

        # Only bind functions whose return type matches one of the return types we have a handler for
        ret = line[2]
        if not ret.startswith('/^') or '(' not in ret:
            continue
        ret = re.sub(r'\[\[.*\]\]', '', ret) # Remove attributes like [[noreturn]]
        ret = ret[2:].partition('(')[0].strip()
        if ' ' not in ret or not ret.rpartition(' ')[2].endswith(func_name):
            continue
        ret = ret[:-len(func_name)].strip()
        if ret not in ret_handlers:
            continue

        # Only bind functions whose arguments all match an argument type we have a handler for
        args = line[4]
        if not args.startswith('signature:(') or not args.endswith(')'):
            continue
        args = args[11:-1]
        args = [arg.replace('$', 'VALUE,VALUE') for arg in args.replace('VALUE,VALUE', '$').split(',')] # Split into an array, where each element is one argument as a string, e.g. 'int argc' or 'char **argv' or 'void (*func)(int, void *)'
        args = [arg for arg in args if arg != 'void'] # Remove arguments that are equal to 'void'
        args = [ # Retrieve only the type of each argument, removing the variable name
            '...' if arg == '...'
                else re.sub(r'\(\* \w+\)', '(*)', arg) if re.search(r'\(\* \w+\)', arg) is not None
                else arg.rpartition(' ')[0].strip()
            for arg in args
        ]
        if not all(
            arg == '...' or (
                arg in arg_handlers and (
                    'condition' not in arg_handlers[arg] or arg_handlers[arg]['condition'](func_name, args, i)
                )
            )
            for i, arg in enumerate(args)
        ):
            continue

        def get_arg_handler(arg: str):
            return {'primitive': 'ptr'} if arg == 'const VALUE *' and func_name.startswith('rb_funcall') else arg_handlers[arg]

        coroutine_initializer = ''
        transformed_buffer_args: set[int] = set()
        transformed_function_pointer_args: set[int] = set()
        num_slots = 0
        for i, arg in enumerate(args):
            if arg == '...':
                continue
            handler = get_arg_handler(arg)

            # Generate bindings for converting the arguments
            is_anyargs = 'anyargs' in handler and handler['anyargs']
            if 'func_ptr_call_type' in handler or is_anyargs: # Function pointer argument
                if is_anyargs:
                    coroutine_initializer += f'switch (a{len(args) - 1}) {{\n'
                    coroutine_initializer += f'    case -1:\n'
                    coroutine_initializer += textwrap.indent(push_funcref(['value', ['s32', 'ptr', 'value']], f'a{i}', num_slots), ' ' * 8)
                    coroutine_initializer += f'        break;\n'
                    coroutine_initializer += f'    case -2:\n'
                    coroutine_initializer += textwrap.indent(push_funcref(['value', ['value', 'value']], f'a{i}', num_slots), ' ' * 8)
                    coroutine_initializer += f'        break;\n'
                    for j in range(16):
                        coroutine_initializer += f'    case {j}:\n'
                        coroutine_initializer += textwrap.indent(push_funcref(['value', ['value'] * (j + 1)], f'a{i}', num_slots), ' ' * 8)
                        coroutine_initializer += f'        break;\n'
                    coroutine_initializer += textwrap.dedent(f'''\
                            default:
                                std::abort();
                        }}
                    ''')
                else:
                    coroutine_initializer += push_funcref(handler['func_ptr_call_type'], f'a{i}', num_slots)
                coroutine_initializer += '\n'
                transformed_function_pointer_args.add(i)
                num_slots += 1
            elif 'buf_size' in handler: # Buffer argument
                coroutine_initializer += f'{{\n'
                buf_size = handler['buf_size'].replace('PREV_ARG', f'a{i - 1}').replace('ARG', f'a{i}')
                coroutine_initializer += f'    wasm_ptr_t p = bind.sandbox_malloc({buf_size});\n'
                coroutine_initializer += f'    if (p == 0) MKXPZ_THROW(std::bad_alloc());\n'
                coroutine_initializer += f'    _SBINDGEN_SLOT({num_slots}) = p;\n'
                coroutine_initializer += f'}}\n'
                coroutine_initializer += handler['serialize'].replace('PREV_ARG', f'a{i - 1}').replace('ARG', f'a{i}').replace('BUF', f'_SBINDGEN_SLOT({num_slots})')
                coroutine_initializer += '\n'
                transformed_buffer_args.add(i)
                num_slots += 1

        # If this is a varargs function, manually generate bindings for getting the varargs based on the function name
        if len(args) > 0 and args[-1] == '...':
            if func_name == 'rb_funcall':
                coroutine_initializer += textwrap.dedent(f'''\
                    {{
                        wasm_ptr_t fp = w2c_{module_name}_rb_wasm_get_stack_pointer(&bind.instance());
                        wasm_ptr_t sp = fp - CEIL_WASMSTACKALIGN(a{len(args) - 2} * sizeof(VALUE));
                        if (sp > fp) {{
                            MKXPZ_THROW(std::bad_alloc());
                        }}
                        _SBINDGEN_SLOT({num_slots}) = sp;
                        w2c_{module_name}_rb_wasm_set_stack_pointer(&bind.instance(), sp);
                        std::va_list a;
                        va_start(a, a{len(args) - 2});
                        for (wasm_ssize_t i = 0; i < a{len(args) - 2}; ++i) {{
                            bind.ref<VALUE>(sp, i) = va_arg(a, VALUE);
                        }}
                        va_end(a);
                    }}
                ''')
                coroutine_initializer += '\n'
                num_slots += 1
            elif func_name == 'rb_rescue2':
                coroutine_initializer += textwrap.dedent(f'''\
                    {{
                        std::va_list a, b;
                        va_start(a, a{len(args) - 2});
                        va_copy(b, a);
                        wasm_size_t n = 0;
                        do ++n; while (va_arg(b, VALUE));
                        va_end(b);
                        wasm_ptr_t fp = w2c_{module_name}_rb_wasm_get_stack_pointer(&bind.instance());
                        wasm_ptr_t sp = fp - CEIL_WASMSTACKALIGN(n * sizeof(VALUE));
                        if (sp > fp) {{
                            MKXPZ_THROW(std::bad_alloc());
                        }}
                        _SBINDGEN_SLOT({num_slots}) = sp;
                        w2c_{module_name}_rb_wasm_set_stack_pointer(&bind.instance(), sp);
                        for (wasm_size_t i = 0; i < n; ++i) {{
                            bind.ref<VALUE>(sp, i) = va_arg(a, VALUE);
                        }}
                        va_end(a);
                    }}
                ''')
                coroutine_initializer += '\n'
                num_slots += 1
            else:
                continue

        slot_index = 0
        coroutine_initializer_header = ''
        for i, arg in enumerate(args):
            if arg == '...' or i in transformed_buffer_args or i in transformed_function_pointer_args:
                slot_index += 1
                coroutine_initializer_header += f'_SBINDGEN_SLOT({slot_index - 1}) = 0;\n'
        coroutine_initializer = (coroutine_initializer_header + '\n').lstrip() + coroutine_initializer
        assert slot_index == num_slots

        ret_handler = ret_handlers[ret]

        coroutine_ret = ret if 'keep' in ret_handler and ret_handler['keep'] else var_type_table[ret_handler['primitive']]

        coroutine_args = [
            '...' if arg == '...'
                else get_arg_handler(arg)['formatter'](f'a{i}') if 'formatter' in get_arg_handler(arg)
                else var_type_table[get_arg_handler(arg)['primitive']] + f' a{i}' if 'keep' not in get_arg_handler(arg) or not get_arg_handler(arg)['keep']
                else f'{arg} a{i}'
            for i, arg in enumerate(args)
        ]

        declaration_args = [
            '...' if arg == '...'
                else get_arg_handler(arg)['formatter']('') if 'formatter' in get_arg_handler(arg)
                else var_type_table[get_arg_handler(arg)['primitive']] if 'keep' not in get_arg_handler(arg) or not get_arg_handler(arg)['keep']
                else arg
            for i, arg in enumerate(args)
        ]

        slot_index = 0
        coroutine_inner_args = ['&bind.instance()']
        for i, arg in enumerate(args):
            if arg == '...' or i in transformed_buffer_args or i in transformed_function_pointer_args:
                coroutine_inner_args.append(f'_SBINDGEN_SLOT({slot_index})')
                slot_index += 1
            elif arg == 'const rb_data_type_t *':
                coroutine_inner_args.append(f'a{i}.get()')
            else:
                coroutine_inner_args.append(f'a{i}')
        assert slot_index == num_slots
        coroutine_inner = textwrap.dedent(f'''\
            {'' if ret_handler['primitive'] == 'void' else 'r = '}w2c_{module_name}_{func_name}({join_args(coroutine_inner_args)});
            if (w2c_{module_name}_asyncify_get_state(&bind.instance()) != 1) break;
            BOOST_ASIO_CORO_YIELD;
        ''')

        register_function_pointer_declaration_args = ['struct binding_base &']
        register_function_pointer_definition_args = ['struct binding_base &bind']
        register_function_pointer_definition = ''
        for i, arg in enumerate(args):
            if i not in transformed_function_pointer_args:
                continue
            call_type = get_arg_handler(arg).get('func_ptr_call_type')
            if call_type is None:
                continue
            call_return_type = var_type_table[call_type[0]]
            call_arg_types = [var_type_table[arg_type] for arg_type in call_type[1]]
            register_function_pointer_declaration_args.append(f'{call_return_type} (*)({join_args(call_arg_types)})')
            register_function_pointer_definition_args.append(f'{call_return_type} (*a{i})({join_args(call_arg_types)})')
            register_function_pointer_definition += push_funcref(call_type, f'a{i}')

        coroutine_definition = f'{func_name}::{func_name}(struct binding_base &b) : bind(b) {{}}\n'
        coroutine_definition += f'void {func_name}::register_function_pointer({join_args(register_function_pointer_definition_args)}) {{\n'
        coroutine_definition += textwrap.indent(register_function_pointer_definition, ' ' * 4)
        coroutine_definition += f'}}\n'
        coroutine_definition += f'{coroutine_ret} {func_name}::operator()({join_args(coroutine_args)}) {{\n'
        if ret_handler['primitive'] != 'void':
            coroutine_definition += f'    {coroutine_ret} r = 0;\n'
        coroutine_definition += f'    BOOST_ASIO_CORO_REENTER (this) {{\n'
        coroutine_definition += textwrap.indent(coroutine_initializer, ' ' * 8)
        coroutine_definition += f'        for (;;) {{\n'
        coroutine_definition += textwrap.indent(coroutine_inner, ' ' * 12)
        coroutine_definition += f'        }}\n'
        coroutine_definition += f'    }}\n'
        if ret_handler['primitive'] != 'void':
            coroutine_definition += f'    return r;\n'
        coroutine_definition += f'}}\n'
        coroutine_definition += f'void {func_name}::end() noexcept {{\n'
        slot_index = num_slots
        for i, arg in reversed(list(enumerate(args))):
            if arg == '...':
                slot_index -= 1
            elif i in transformed_buffer_args:
                slot_index -= 1
                coroutine_definition += f'    if (_SBINDGEN_SLOT({slot_index}) != 0) bind.sandbox_free(_SBINDGEN_SLOT({slot_index}));\n'
            elif i in transformed_function_pointer_args:
                slot_index -= 1
        assert slot_index == 0
        coroutine_definition += f'}}\n'

        coroutine_declaration = textwrap.dedent(f'''\
            struct {func_name} : boost::asio::coroutine {{
                typedef decl_slots<{join_args(['wasm_ptr_t'] * num_slots)}> slots;
                static void register_function_pointer({join_args(register_function_pointer_declaration_args)});
                {func_name}(struct binding_base &b);
                {coroutine_ret} operator()({join_args(declaration_args)});
                void end() noexcept;
                private:
                struct binding_base &bind;
            }};
        ''')

        func_names.append(func_name)
        coroutines.append(coroutine_definition)
        declarations.append(coroutine_declaration)

with open(output_h_path, 'w', newline='\n') as file:
    file.write(header_start)
    for global_name in global_variables:
        file.write(f'        inline VALUE {global_name}() const noexcept {{ return ref<VALUE>(instance().w2c_{global_name}); }}\n')
    file.write(f'    }};\n')
    for declaration in declarations:
        file.write(textwrap.indent(declaration, ' ' * 4))
    file.write('\n\n')
    for const in consts:
        file.write(f'#define SANDBOX_{const[0]} ((VALUE){const[1]}U)\n')
    file.write(header_end)

with open(output_cpp_path, 'w', newline='\n') as file:
    file.write(prelude)
    for call_binding in call_bindings:
        file.write('\n\n')
        file.write(call_binding.rstrip() + '\n')
    for coroutine in coroutines:
        file.write('\n\n')
        file.write(coroutine.rstrip() + '\n')
    file.write(postscript)
