cmake_minimum_required(VERSION 3.16)
project(OplusGameoptReconstruction CXX)

#
# Host side compile check for the reconstructed OPlus gameopt HAL.
#
# The real build of this service happens inside an AOSP / vendor tree with
# Soong; see Android.bp.  There is no AOSP on a plain host, so this file
# builds the same sources against the small platform shim in build/shim/.
# The point is to type check the reconstruction: every signature in the tree
# has to agree with every other one.
#
#   cmake -S . -B build/host && cmake --build build/host
#

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_compile_options(-Wall -Wextra -Wno-unused-parameter -Wno-unused-variable)

file(GLOB GAMEOPT_SOURCES ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp)
list(SORT GAMEOPT_SOURCES)

add_library(gameopt STATIC ${GAMEOPT_SOURCES})
target_include_directories(gameopt PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/build/shim
)
target_compile_definitions(gameopt PUBLIC
    GAMEOPT_HOST_BUILD=1
)

# The shim implementation of the binder entry points.
add_library(gameopt_shim STATIC ${CMAKE_CURRENT_SOURCE_DIR}/build/shim/shim.cpp)
target_include_directories(gameopt_shim PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/build/shim)

add_executable(vendor.oplus.hardware.gameopt-service
    ${CMAKE_CURRENT_SOURCE_DIR}/src/service.cpp
)
target_link_libraries(vendor.oplus.hardware.gameopt-service PRIVATE gameopt gameopt_shim)
target_include_directories(vendor.oplus.hardware.gameopt-service PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/build/shim
)
