cmake_minimum_required(VERSION 3.21)
project(FunctionalCpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(FunctionalCpp src/main.cpp src/Exercises.cpp)
target_include_directories(FunctionalCpp PRIVATE include)

add_executable(RemoveOriginal examples/01_remove_original.cpp)
add_executable(RemoveFixed examples/01_remove_fixed.cpp)
add_executable(CaptureOriginal examples/02_capture_original.cpp)
add_executable(CaptureFixed examples/02_capture_fixed.cpp)
add_executable(DanglingFixed examples/03_dangling_fixed.cpp)
add_executable(AverageFixed examples/04_average_fixed.cpp)

foreach(target IN ITEMS FunctionalCpp RemoveOriginal RemoveFixed CaptureOriginal
                        CaptureFixed DanglingFixed AverageFixed)
    if(MSVC)
        target_compile_options(${target} PRIVATE /W4 /utf-8)
    else()
        target_compile_options(${target} PRIVATE -Wall -Wextra -Wpedantic)
    endif()
endforeach()
