cmake_minimum_required(VERSION 3.23.0)

project(
    Lost
    VERSION 0.1.0
    DESCRIPTION "The game about traversing labyrinths"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
option(TESTING_ENABLED "Build unit and integration testing executables" ON)

add_compile_options(-Wall -Wextra -Werror -Wpedantic)
find_package(Threads REQUIRED)

add_subdirectory("src")

if (TESTING_ENABLED)
    include(CTest)
    add_subdirectory("tests")
endif()
