project(
  'advent-of-code-2026',
  'c',
  meson_version : '>= 1.3.0',
  version : '0.1',
  default_options : ['warning_level=3'],
)

dependencies = [
]

inc = include_directories('include')

sources = [
  'src/main.c',
  'src/solvers.c',
  'src/day1.c',
  'src/day2.c',
]

exe = executable(
  'aoc',
  sources,
  dependencies : dependencies,
  include_directories : inc,
  install : true,
)

