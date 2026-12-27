project('ruby-wasi-3.3', 'c', 'cpp', meson_version: '>=1.4.0')

find_program('cmp', required: true)

ccache = find_program('sccache', 'ccache', required: false)
if ccache.found()
    ccache = meson.version().version_compare('>=1.10.0') ? ccache.cmd_array() : [ccache]
else
    ccache = []
endif

wasi_cc = find_program(get_option('wasi_sdk_path') / 'bin' / 'clang')
wasi_cxx = find_program(get_option('wasi_sdk_path') / 'bin' / 'clang++')
wasi_ar = find_program(get_option('wasi_sdk_path') / 'bin' / 'llvm-ar')
wasm_ld = find_program(get_option('wasi_sdk_path') / 'bin' / 'wasm-ld')

extra_flags = [
    '-DWASM_SETJMP_STACK_BUFFER_SIZE=24576',
    '-DWASM_FIBER_STACK_BUFFER_SIZE=24576',
    '-DWASM_SCAN_STACK_BUFFER_SIZE=24576',
    '-Dmprotect=mkxp_sandbox_mprotect',
]
cflags = subproject('common').get_variable('wasi_cflags') + subproject('common').get_variable('wasi_logging_flags') + '-std=gnu99' + extra_flags
cppflags = subproject('common').get_variable('wasi_cppflags') + subproject('common').get_variable('wasi_logging_flags') + '-std=gnu++11' + extra_flags

ldflags = [
    subproject('common').get_variable('wasi_ldflags'),
    '-fuse-ld=' + wasm_ld.full_path(), # WASI SDK builds a WebAssembly component by default for WASI preview 2 and later, whereas we want a plain WebAssembly module, which we can get by telling the compiler to use wasm-ld instead of wasm-component-ld
    '-Wl,--export-dynamic',
    '-Wl,--stack-first',
    '-Wl,-z,stack-size=16777216',
]

wasmoptflags = [
    '--no-inline=Init_*', # The ruby_setup() function becomes so big if we don't prevent Init_ functions from being inlined that it causes the CI runners to run out of memory when building for Emscripten
    subproject('common').get_variable('wasm_opt_flags'),
]

srcdir = meson.project_source_root()
raw_srcdir = srcdir
if build_machine.system() in ['windows', 'cygwin']
    srcdir = run_command(subproject('common').get_variable('cygpath'), '-u', srcdir, check: true).stdout().strip()
endif

destdir = meson.project_build_root() / 'dist'
raw_destdir = destdir
if build_machine.system() in ['windows', 'cygwin']
    destdir = run_command(subproject('common').get_variable('cygpath'), '-m', destdir, check: true).stdout().strip()
endif

baseruby = run_command(subproject('common').get_variable('quotetool'), (meson.version().version_compare('>=1.10.0') ? find_program('ruby').cmd_array() : find_program('ruby')), check: true).stdout().strip()

ruby_exts = [
    'bigdecimal',
    'cgi/escape',
    'continuation',
    'coverage',
    'date',
    'digest/bubblebabble',
    'digest',
    'digest/md5',
    'digest/rmd160',
    'digest/sha1',
    'digest/sha2',
    'etc',
    'fcntl',
    'fiber',
    'io/wait',
    'json',
    'json/generator',
    'json/parser',
    'nkf',
    'objspace',
    'pathname',
    'psych',
    'racc/cparse',
    'rbconfig/sizeof',
    'ripper',
    subproject('common').get_variable('wasi_target') not in ['wasm32-wasip1', 'wasm32-wasip1-threads'] ? 'socket' : [], # WASI preview 1 doesn't have socket support, so we need to disable the socket extension when building for WASI preview 1 or Ruby will fail to build
    'stringio',
    'strscan',
    'monitor',
    'zlib',
]

ruby = import('unstable-external_project').add_project(
    'configure',
    configure_options: [
        '--srcdir=' + srcdir,
        '--prefix=' + '@PREFIX@',
        '--prefix=/',
        meson.version().version_compare('>=1.7.0') ? '--bindir=' + '@PREFIX@' / '@BINDIR@' : [],
        '--bindir=/bin',
        '--libdir=' + '@PREFIX@' / '@LIBDIR@',
        '--libdir=/lib',
        '--includedir=' + '@PREFIX@' / '@INCLUDEDIR@',
        '--includedir=/include',
        '--with-rubyhdrdir=/include',
        '--with-rubyarchhdrdir=/include',
        '--with-destdir=' + destdir,
        '--with-baseruby=' + baseruby,
        '--with-soname=ruby',
        '--disable-shared',
        '--disable-install-doc',
        '--with-ext=' + ','.join(ruby_exts),
        '--with-static-linked-ext',
        '--disable-rubygems',
        '--without-gmp',
        '--enable-mkmf-verbose',
        'WASI_SDK_PATH=' + get_option('wasi_sdk_path'),
        'WASMOPT=' + run_command(subproject('common').get_variable('quotetool'), (meson.version().version_compare('>=1.10.0') ? find_program('wasm-opt').cmd_array() : find_program('wasm-opt')), check: true).stdout().strip(),
        'CC=' + run_command(subproject('common').get_variable('quotetool'), ccache, wasi_cc, subproject('common').get_variable('wasi_target_flags'), check: true).stdout().strip(),
        'CXX=' + run_command(subproject('common').get_variable('quotetool'), ccache, wasi_cxx, subproject('common').get_variable('wasi_target_flags'), check: true).stdout().strip(),
        'AR=' + run_command(subproject('common').get_variable('quotetool'), wasi_ar, check: true).stdout().strip(),
        'RANLIB=' + run_command(subproject('common').get_variable('quotetool'), wasi_ar, 's', check: true).stdout().strip(),
        'AS=false',
        'LD=false',
        'NM=false',
        'OBJCOPY=false',
        'OBJDUMP=false',
        'STRIP=false',
        'CFLAGS=' + run_command(subproject('common').get_variable('quotetool'), cflags, check: true).stdout().strip() + ' ' + get_option('cflags'),
        'CXXFLAGS=' + run_command(subproject('common').get_variable('quotetool'), cppflags, check: true).stdout().strip() + ' ' + get_option('cppflags'),
        'LDFLAGS=' + run_command(subproject('common').get_variable('quotetool'), ldflags, check: true).stdout().strip() + ' ' + get_option('ldflags'),
        'optflags=',
        'wasmoptflags=' + run_command(subproject('common').get_variable('quotetool'), wasmoptflags, check: true).stdout().strip(),
        '--host=' + subproject('common').get_variable('wasi_target'),
    ],
    cross_configure_options: [
        '--host=@HOST@',
        '--host=' + subproject('common').get_variable('wasi_target'),
    ],
    env: {
        'CONFIG_SITE': ' ',
        'DLLWRAP': 'false',
        'WINDRES': 'false',
        'ac_cv_func_realpath': 'no',
        'rb_cv_prog_gnu_ld': 'no',
        'rb_cv_symbol_prefix': 'NONE',
    },
    depends: [
        subproject('libyaml', default_options: {'wasi_sdk_path': get_option('wasi_sdk_path')}).get_variable('libyaml_wasi'),
        subproject('zlib', default_options: {'wasi_sdk_path': get_option('wasi_sdk_path')}).get_variable('zlib_wasi'),
    ],
    verbose: true,
).dependency('ruby-static').partial_dependency(
    sources: true,
)
