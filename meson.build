project(
  'advent-of-code-2026',
  'c',
  meson_version : '>= 1.3.0',
  version : '0.1',
  default_options : ['warning_level=3'],
)

fs = import('fs')

dependencies = []

inc = include_directories('include')

sources = [
  'src/main.c',
  'src/solvers.c',
]
foreach n : range(1, 13)
  f = 'src/day@0@.c'.format(n)
  if fs.exists(f)
    sources += f
  endif
endforeach

exe = executable(
  'aoc',
  sources,
  dependencies : dependencies,
  include_directories : inc,
  install : true,
)

