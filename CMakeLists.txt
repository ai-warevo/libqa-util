cmake_minimum_required(VERSION 4.1.2)
set(CMAKE_EXPERIMENTAL_CXX_IMPORT_STD "451f2fe2-a8a2-47c3-bc32-94786d8fc91b")
project(UtilityProject VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Override broken libc++.modules.json relative path (Clang 22 + libc++ only)
if(CMAKE_CXX_COMPILER_ID STREQUAL "Clang" AND CMAKE_CXX_FLAGS MATCHES "libc\\+\\+")
    set(CMAKE_CXX_STDLIB_MODULES_JSON "/usr/lib/llvm-22/lib/libc++.modules.json")
endif()

# Library with C++23 module interface
add_library(util_lib STATIC
    src/util.reverse.cppm
)

target_sources(util_lib PUBLIC FILE_SET CXX_MODULES FILES src/util.reverse.cppm)

target_compile_options(util_lib PRIVATE
    $<$<CXX_COMPILER_ID:GNU>:-fmodules-ts>
    $<$<CXX_COMPILER_ID:GNU>:-Wno-experimental>
)

set_target_properties(util_lib PROPERTIES
    CXX_SCAN_FOR_MODULES ON
    CXX_MODULE_STD ON
)

add_library(Utility::lib ALIAS util_lib)

# Executable consuming the module
add_executable(util_bin src/main.cpp)
target_link_libraries(util_bin PRIVATE util_lib)
set_target_properties(util_bin PROPERTIES CXX_MODULE_STD ON)
