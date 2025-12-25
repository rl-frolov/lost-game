cmake_minimum_required( VERSION 3.23.0 )

project( engine VERSION 1.0.0 )

add_library( engine_lib INTERFACE )

target_include_directories(
  engine_lib

  INTERFACE
    include/
)
