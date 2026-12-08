cmake_minimum_required(VERSION 3.20...4.4)

# Default to RelWithDebInfo on single-config generators (Ninja, Makefiles).
# Must be set before project() so the toolchain picks up the flags.
get_property(_aoc_multi_config GLOBAL PROPERTY GENERATOR_IS_MULTI_CONFIG)
if(NOT _aoc_multi_config AND NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE RelWithDebInfo CACHE STRING "Build type" FORCE)
endif()

# define variables and project name
set (YEAR_PREFIX 2026)
set (NAMESPACE "Aoc${YEAR_PREFIX}")
set (PROJECT_NAME "${YEAR_PREFIX}_AoC_VM")
set (CMAKE_CXX_STANDARD 20)
set (CMAKE_CXX_STANDARD_REQUIRED ON)
set (CMAKE_CXX_EXTENSIONS OFF)
set (MASTER_PROJECT TRUE)
project (${PROJECT_NAME})

add_subdirectory("${PROJECT_SOURCE_DIR}/lib/gtest" ./gtest)
enable_testing()

# Days: add_subdirectory(DayNN) lines are appended below by Tools/GenerateDayMac.sh
add_subdirectory("${PROJECT_SOURCE_DIR}/Day01/")
add_subdirectory("${PROJECT_SOURCE_DIR}/Day02/")
add_subdirectory("${PROJECT_SOURCE_DIR}/Day03/")
add_subdirectory("${PROJECT_SOURCE_DIR}/Day04/")
add_subdirectory("${PROJECT_SOURCE_DIR}/Day05/")
add_subdirectory("${PROJECT_SOURCE_DIR}/Day06/")
