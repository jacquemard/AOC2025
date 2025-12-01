cmake_minimum_required(VERSION 3.16)
project(AOC2025 CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Compiler warnings
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Add subdirectories for each day
# add_subdirectory(day01)
# add_subdirectory(day02)
# ...

# Or build all days at once
file(GLOB DAY_DIRS "day*")
foreach(DAY_DIR ${DAY_DIRS})
    if(IS_DIRECTORY ${DAY_DIR})
        add_subdirectory(${DAY_DIR})
    endif()
endforeach()
