cmake_minimum_required(VERSION 3.16)
project(gravity_sim)

set(CMAKE_C_STANDARD 11)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/cmake-modules")

add_executable(${PROJECT_NAME} src/main.c)
include_directories(src/)

# Static libraries
file(GLOB LIBVECTOR3_SRC "src/vector3/*.c")
add_library(libphysics STATIC src/physics.c)
add_library(libvector3 STATIC ${LIBVECTOR3_SRC})
target_link_libraries(${PROJECT_NAME} libphysics libvector3)

# Dynamic system libraries
find_package(MPFR REQUIRED)
find_package(GMP REQUIRED)
target_link_libraries(${PROJECT_NAME} ${MPFR_LIBRARIES} ${GMP_LIBRARIES})