configure_file(
    input: '../../src/config.h.in',
    output: 'config.h',
    format: 'cmake@',
    configuration: {
        'WABT_VERSION_STRING': 'mkxp-z internal',
        'HAVE_ALLOCA_H': meson.get_compiler('cpp', native: true).has_header('alloca.h'),
        'HAVE_UNISTD_H': meson.get_compiler('cpp', native: true).has_header('unistd.h'),
        'HAVE_SNPRINTF': meson.get_compiler('cpp', native: true).has_header_symbol('stdio.h', 'snprintf'),
        'HAVE_SSIZE_T': meson.get_compiler('cpp', native: true).has_type('ssize_t', prefix: '#include <stddef.h>'),
        'HAVE_STRCASECMP': meson.get_compiler('cpp', native: true).has_header_symbol('string.h', 'strcasecmp'),
        'WABT_BIG_ENDIAN': build_machine.endian() == 'big',
        'SIZEOF_SIZE_T': meson.get_compiler('cpp', native: true).sizeof('size_t'),
        'COMPILER_IS_CLANG': 0,
        'COMPILER_IS_GNU': meson.get_compiler('cpp', native: true).get_id() == 'msvc' ? 0 : 1,
        'COMPILER_IS_MSVC': meson.get_compiler('cpp', native: true).get_id() == 'msvc' ? 1 : 0,
    },
)
