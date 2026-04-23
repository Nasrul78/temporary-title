cmake_minimum_required(VERSION 3.20)
project(IDK-ill-figure-it-out-later)

set(CMAKE_CXX_STANDARD 20)

find_package(SDL3 REQUIRED)
find_package(SDL3_image REQUIRED)

file(GLOB_RECURSE SOURCES src/*.cpp)
add_executable(IDK-ill-figure-it-out-later ${SOURCES})

target_include_directories(IDK-ill-figure-it-out-later PRIVATE include/)
target_link_libraries(IDK-ill-figure-it-out-later PRIVATE
  SDL3::SDL3
  SDL3_image::SDL3_image
)
