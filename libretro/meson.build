if get_option('wasi_sdk_path') == ''
    error('You must specify where WASI SDK is located using the wasi_sdk_path option.')
endif

# Feel free to bump the WASI SDK version if you need to, just note that this will make save states from before the version bump incompatible with save states from after the version bump.
# This is why we check the WASI SDK version here: to maintain save state compatibility.
expected_wasi_sdk_version = '35.0+m'
wasi_sdk_version = import('fs').read(get_option('wasi_sdk_path') / 'VERSION').splitlines()[0].strip()
if expected_wasi_sdk_version != wasi_sdk_version
    error('WASI SDK version mismatch; expected version \'' + expected_wasi_sdk_version + '\' but got version \'' + wasi_sdk_version + '\'.')
endif

install_subdir(
    subproject('boost_predef', default_options: meson_base_options).get_variable('srcdir'),
    strip_directory: true,
    install_dir: 'boost_predef',
    install_tag: meson.project_name() + '-sandbox',
)

sandbox_includes = include_directories('.')

meson_wasi_base_options = meson_base_options + {
    'wasi_sdk_path': get_option('wasi_sdk_path'),
}

wasi_target = common.get_variable('wasi_target')
if wasi_target.endswith('-wasip1') or wasi_target.endswith('-wasip1-threads')
    wasi_version_major = 0
    wasi_version_minor = 1
elif wasi_target.endswith('-wasip2')
    wasi_version_major = 0
    wasi_version_minor = 2
elif wasi_target.endswith('-wasip3')
    wasi_version_major = 0
    wasi_version_minor = 3
else
    error('Unsupported WASI target "' + wasi_target + '".')
endif
configure_file(
    input: 'mkxp-sandbox-wasi-target.h.in',
    output: 'mkxp-sandbox-wasi-target.h',
    configuration: {
        'MKXPZ_WASI_VERSION_MAJOR': wasi_version_major,
        'MKXPZ_WASI_VERSION_MINOR': wasi_version_minor,
    },
    install: true,
    install_dir: '.',
    install_tag: meson.project_name() + '-sandbox',
)

ruby_cflags = []
ruby_ldflags = []

zlib_options = meson_wasi_base_options
zlib = subproject('zlib', default_options: zlib_options)
zlib_includes = ['-I' + zlib.get_variable('includedir')]
zlib_libs = ['-L' + zlib.get_variable('wasi_libdir')]
ruby_cflags += zlib_includes
ruby_ldflags += zlib_libs

libyaml_options = meson_wasi_base_options
libyaml = subproject('libyaml', default_options: libyaml_options)
libyaml_includes = ['-I' + libyaml.get_variable('includedir')]
libyaml_libs = ['-L' + libyaml.get_variable('wasi_libdir')]
ruby_cflags += libyaml_includes
ruby_ldflags += libyaml_libs

ruby_options = meson_wasi_base_options + {
    'cflags': run_command(quotetool, ruby_cflags, check: true).stdout().strip(),
    'cppflags': run_command(quotetool, ruby_cflags, check: true).stdout().strip(),
    'ldflags': run_command(quotetool, ruby_ldflags, check: true).stdout().strip(),
}
ruby = subproject('ruby-wasi-3.3', default_options: ruby_options)
ruby_dep = executable(
    'deps-stub',
    native: true,
    dependencies: [
        ruby.get_variable('ruby'),
    ],
    sources: [
        'deps-stub.c',
    ],
)

sandbox = custom_target(
    'sandbox.wasm',
    output: 'sandbox.wasm',
    depends: [
        ruby_dep,
    ],
    command: [
        python,
        files('extract-sandbox.py'),
        ruby.get_variable('raw_destdir') / 'bin' / 'ruby',
        '@OUTPUT@',
    ],
    build_by_default: true,
    install: true,
    install_dir: '.',
    install_tag: meson.project_name() + '-sandbox',
)

sandbox_dist_zip = custom_target(
    'sandbox-dist.zip',
    output: 'sandbox-dist.zip',
    depends: [
        ruby_dep,
    ],
    command: [
        python,
        files('pack-dist.py'),
        ruby.get_variable('raw_srcdir'),
        ruby.get_variable('raw_destdir'),
        '@OUTPUT@',
    ],
    build_by_default: true,
    install: true,
    install_dir: '.',
    install_tag: meson.project_name() + '-sandbox',
)

sandbox_hash = custom_target(
    'sandbox-hash',
    output: 'sandbox-hash',
    command: [
        python,
        files('generate-sandbox-hash.py'),
        '@OUTPUT@',
        meson.project_source_root() / 'subprojects' / 'zlib.wrap',
        meson.project_source_root() / 'subprojects' / 'libyaml.wrap',
        meson.project_source_root() / 'subprojects' / 'ruby-wasi-3.3.wrap',
        custom_target(
            'sandbox-args-hash',
            output: 'sandbox-args-hash',
            command: [
                python,
                files('generate-sandbox-args-hash.py'),
                '@OUTPUT@',
                wasi_sdk_version,
                'BEGIN TARGET FLAGS', common.get_variable('wasi_target_flags'), 'END TARGET FLAGS',
                'BEGIN C FLAGS', common.get_variable('wasi_cflags'), 'END C FLAGS',
                'BEGIN C++ FLAGS', common.get_variable('wasi_cppflags'), 'END C++ FLAGS',
                'BEGIN LINKER FLAGS', common.get_variable('wasi_ldflags'), 'END LINKER FLAGS',
            ],
        ),
    ],
    build_by_default: true,
    install: true,
    install_dir: '.',
    install_tag: meson.project_name() + '-sandbox',
)

sandbox_tags = custom_target(
    'sandbox-tags',
    output: 'sandbox-tags',
    command: [
        meson.version().version_compare('>=1.10.0') ? find_program('ctags').cmd_array() : find_program('ctags'),
        '--fields=kS',
        '--kinds-c=epx',
        '-o', '@OUTPUT@',
        custom_target(
            'sandbox-tags.c',
            output: 'sandbox-tags.c',
            depends: [
                ruby_dep,
            ],
            command: [
                find_program(get_option('wasi_sdk_path') / 'bin' / 'clang'),
                '-I' + ruby.get_variable('raw_destdir') / 'include',
                '-o', '@OUTPUT@',
                '-E', files('sandbox-tags-input.c'),
            ],
        ),
    ],
    build_by_default: true,
    install: true,
    install_dir: '.',
    install_tag: meson.project_name() + '-sandbox',
)
