add_library( LostEngine STATIC )

target_sources(
  LostEngine

  PUBLIC FILE_SET HEADERS
    BASE_DIRS
      "include/"
    FILES
      "include/engine/map/public.hpp"

  PRIVATE FILE_SET private_headers
    TYPE HEADERS
    BASE_DIRS
      src/
    FILES
      src/map/private.hpp

  PUBLIC
    src/map/impl.cpp
)
