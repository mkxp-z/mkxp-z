project('wabt', 'c', 'cpp', meson_version: '>= 1.2.0')

subdir('include/wabt')

override_options = {'c_std': 'c99', 'cpp_std': 'c++17'}

includes = include_directories(
    'include',
)

wabt = static_library(
    'wabt',
    native: true,
    override_options: override_options,
    include_directories: includes,
    dependencies: [
        subproject('picosha2').get_variable('picosha2'),
    ],
    sources: [
        'src/apply-names.cc',
        'src/binary-reader-ir.cc',
        'src/binary-reader-logging.cc',
        'src/binary-reader.cc',
        'src/binary-writer-spec.cc',
        'src/binary-writer.cc',
        'src/binary.cc',
        'src/binding-hash.cc',
        'src/color.cc',
        'src/common.cc',
        'src/config.cc',
        'src/decompiler.cc',
        'src/error-formatter.cc',
        'src/expr-visitor.cc',
        'src/feature.cc',
        'src/filenames.cc',
        'src/generate-names.cc',
        'src/ir-util.cc',
        'src/ir.cc',
        'src/leb128.cc',
        'src/lexer-source-line-finder.cc',
        'src/lexer-source.cc',
        'src/literal.cc',
        'src/opcode-code-table.c',
        'src/opcode.cc',
        'src/option-parser.cc',
        'src/resolve-names.cc',
        'src/sha256.cc',
        'src/shared-validator.cc',
        'src/stream.cc',
        'src/token.cc',
        'src/tracing.cc',
        'src/type-checker.cc',
        'src/utf8.cc',
        'src/validator.cc',
        'src/wast-lexer.cc',
        'src/wast-parser.cc',
        'src/wat-writer.cc',
        'src/c-writer.cc',
        'src/prebuilt/wasm2c_header_top.cc',
        'src/prebuilt/wasm2c_header_bottom.cc',
        'src/prebuilt/wasm2c_source_includes.cc',
        'src/prebuilt/wasm2c_source_declarations.cc',
        'src/prebuilt/wasm2c_simd_source_declarations.cc',
        'src/prebuilt/wasm2c_atomicops_source_declarations.cc',
        'src/interp/binary-reader-interp.cc',
        'src/interp/interp.cc',
        'src/interp/interp-util.cc',
        'src/interp/istream.cc',
    ],
)

wabt = declare_dependency(
    include_directories: includes,
    link_with: wabt,
)

wasm2c = executable(
    'wasm2c',
    native: true,
    override_options: override_options,
    dependencies: [
        wabt,
    ],
    sources: [
        'src/tools/wasm2c.cc',
    ],
)
