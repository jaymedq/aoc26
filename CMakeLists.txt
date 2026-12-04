cmake_minimum_required(VERSION 3.23)

project(aoc26)
add_compile_options(-g -O0)
add_library(common)
target_sources(common
    PRIVATE
    src/common/common.cpp
    PUBLIC
    FILE_SET commonheaders
    TYPE HEADERS
    BASE_DIRS
    include
    FILES
    include/common.hpp
)

add_executable(day1)
target_sources(day1
	PRIVATE
	src/day1/day1.cpp
)
target_include_directories(
	day1
	PRIVATE
	include/
)

add_executable(day3)
target_sources(day3
	PRIVATE
	src/day3/day3.cpp
)
target_include_directories(
	day3
	PRIVATE
	include/
)
