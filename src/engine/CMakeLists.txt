add_library( LostEngine STATIC )

target_sources(
  LostEngine

  PUBLIC FILE_SET HEADERS
    BASE_DIRS
      "include/"
    FILES
      "include/engine/map/topology.hpp"
      "include/engine/map/wall.hpp"
      "include/engine/map/tile.hpp"
      "include/engine/map/labyrinth.hpp"

  PRIVATE FILE_SET private_headers
    TYPE HEADERS
    BASE_DIRS
      src/
    FILES
      src/map/private.hpp

  PUBLIC
    src/map/impl.cpp
)
