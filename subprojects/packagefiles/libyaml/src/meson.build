libdir = meson.current_build_dir()

sources = [
    'api.c',
    'dumper.c',
    'emitter.c',
    'loader.c',
    'parser.c',
    'reader.c',
    'scanner.c',
    'writer.c',
]

libyaml = library(
    'yaml',
    build_by_default: false,
    include_directories: includes,
    sources: sources,
    c_args: [
        '-DYAML_VERSION_MAJOR=' + meson.project_version().split('.')[0],
        '-DYAML_VERSION_MINOR=' + meson.project_version().split('.')[1],
        '-DYAML_VERSION_PATCH=' + meson.project_version().split('.')[2],
        '-DYAML_VERSION_STRING="' + meson.project_version() + '"',
    ],
)

libyaml = declare_dependency(
    include_directories: includes,
    link_with: libyaml,
)

meson.override_dependency('yaml-0.1', libyaml)

if get_option('wasi_sdk_path') != ''
    subdir('wasi')
endif
