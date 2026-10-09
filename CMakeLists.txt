cmake_minimum_required(VERSION 3.15)
project(UtilityProject VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(util_lib STATIC src/reverse.cpp)

target_include_directories(util_lib PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
)

add_library(Utility::lib ALIAS util_lib)

add_executable(util_bin src/main.cpp)
set_target_properties(util_bin PROPERTIES OUTPUT_NAME "util")

target_link_libraries(util_bin PRIVATE util_lib)
