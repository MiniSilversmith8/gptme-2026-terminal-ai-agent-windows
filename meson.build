project('gptme_2026', 'c', version : '0.41.3', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('gptme_2026', 'bin/main.c', 'src/events.c', dependencies : deps, install : true)
