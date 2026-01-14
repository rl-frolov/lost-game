add_executable(LostGame)

target_sources(
  LostGame
  PUBLIC FILE_SET HEADERS
    BASE_DIRS
      "include/"
    FILES
      "include/game/public.hpp"

  PRIVATE FILE_SET private_headers
    TYPE HEADERS
    BASE_DIRS
      src/
    FILES
      src/private.hpp

  PRIVATE
    src/main.cpp
)

target_link_libraries(
  LostGame

  PRIVATE
    LostEngine
)

if (TESTING_ENABLED)
    set_target_properties(LostGame PROPERTIES ENABLE_EXPORTS ON)
endif()
