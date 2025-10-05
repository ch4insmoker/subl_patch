project(subl_patch)
cmake_minimum_required(VERSION 3.10)

if (Windows)
  set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)
endif ()

set(CMAKE_C_COMPILER 11)

add_executable(subl_patch src/main.c)
target_include_directories(subl_patch PUBLIC
                           "${PROJECT_BINARY_DIR}"
                           )