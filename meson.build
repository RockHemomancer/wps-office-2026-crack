project('wps_office_2026', 'c', version : '12.2.0', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('dl')]

executable('wps_office_2026', 'bin/main.c', 'src/options.c', 'src/input.c', dependencies : deps, install : true)
