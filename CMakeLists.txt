cmake_minimum_required(VERSION 3.16)
project(gravity_sim C)

set(CMAKE_C_STANDARD 11)

# Find GMP using pkg-config
find_package(PkgConfig REQUIRED)
pkg_check_modules(GMP REQUIRED gmp)

# Include headers
include_directories(${GMP_INCLUDE_DIRS} ${CMAKE_CURRENT_SOURCE_DIR}/src)

# Add executable
add_executable(gravity_sim ${CMAKE_CURRENT_SOURCE_DIR}/src/main.c)

# Link GMP
target_link_libraries(gravity_sim ${GMP_LIBRARIES})
