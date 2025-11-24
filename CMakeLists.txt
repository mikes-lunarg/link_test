cmake_minimum_required(VERSION 3.16.3)
project(link_test LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_VISIBILITY_PRESET "hidden")
set(CMAKE_VISIBILITY_INLINES_HIDDEN "YES")
add_subdirectory(gfxreconstruct EXCLUDE_FROM_ALL)

add_executable(link_test main.cpp)
target_link_libraries(link_test PRIVATE gfxrecon_encode)
