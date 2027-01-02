project('zlib', 'c', meson_version: '>= 1.4.0')

includedir = '.'
includes = include_directories(includedir)
includedir = meson.current_source_dir() / includedir

libdir = meson.current_build_dir()

sources = [
    'adler32.c',
    'compress.c',
    'crc32.c',
    'deflate.c',
    'gzclose.c',
    'gzlib.c',
    'gzread.c',
    'gzwrite.c',
    'inflate.c',
    'infback.c',
    'inftrees.c',
    'inffast.c',
    'trees.c',
    'uncompr.c',
    'zutil.c',
]

zlib = library(
    'z',
    build_by_default: false,
    include_directories: includes,
    sources: sources,
    c_args: [
        meson.get_compiler('c').has_header('unistd.h') ? '-DZ_HAVE_UNISTD_H' : [],
    ],
)

zlib = declare_dependency(
    include_directories: includes,
    link_with: zlib,
)

meson.override_dependency('zlib', zlib)

if get_option('wasi_sdk_path') != ''
    subdir('wasi')
endif
