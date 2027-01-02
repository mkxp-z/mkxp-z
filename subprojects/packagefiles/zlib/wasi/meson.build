wasi_libdir = meson.current_build_dir()

ccache = find_program('sccache', 'ccache', required: false)
if ccache.found()
    ccache = meson.version().version_compare('>=1.10.0') ? ccache.cmd_array() : [ccache]
else
    ccache = []
endif

wasi_cc = find_program(get_option('wasi_sdk_path') / 'bin' / 'clang')
wasi_ar = find_program(get_option('wasi_sdk_path') / 'bin' / 'llvm-ar')

wasi_objects = []
foreach source : sources
    wasi_objects += custom_target(
        source + '.o',
        output: source + '.o',
        command: [
            ccache,
            wasi_cc,
            subproject('common').get_variable('wasi_target_flags'),
            subproject('common').get_variable('wasi_cflags'),
            subproject('common').get_variable('wasi_logging_flags'),
            '-std=c99',
            '-I' + includedir,
            '-DZ_HAVE_UNISTD_H',
            '-o', '@OUTPUT@',
            '-c', files('..' / source),
        ],
    )
endforeach

zlib_wasi = custom_target(
    'libz.a',
    output: 'libz.a',
    command: [
        subproject('common').get_variable('python'),
        files('wasi-ar-wrapper.py'),
        '@OUTPUT@',
        wasi_ar,
        'csrDT',
        '@OUTPUT@',
        wasi_objects,
    ],
)
