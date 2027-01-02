preload_scripts = files(
    'kgl2_wrap.rb',
    'mkxp_wrap.rb',
    'ruby_classic_wrap.rb',
    'win32_wrap.rb',
)

if is_libretro
    global_sources += custom_target(
        'preload.zip.cpp',
        output: 'preload.zip.cpp',
        command: [
            embedtool,
            custom_target(
                'preload.zip',
                output: 'preload.zip',
                command: [
                    pack_scripts,
                    '@OUTPUT@',
                    preload_scripts,
                ],
            ),
            '@OUTPUT@',
            'mkxp_preload_zip',
        ],
    )
endif
