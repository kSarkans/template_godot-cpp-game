cmake_minimum_required(VERSION 3.31)

project(
    SampleGame
    VERSION 0.1.0
    DESCRIPTION "SampleGame's logic"
    HOMEPAGE_URL https://github.com/kSarkans/template_godot-cpp-game
    LANGUAGES C CXX)

###############################################################################
# CMake settings                                                              #
###############################################################################

list(APPEND CMAKE_MODULE_PATH ${CMAKE_SOURCE_DIR}/src/cmake)
set_property(GLOBAL PROPERTY USE_FOLDERS ON)

set(CMAKE_CONFIGURATION_TYPES Debug Release)

if(NOT CMAKE_BUILD_TYPE OR NOT CMAKE_BUILD_TYPE IN_LIST CMAKE_CONFIGURATION_TYPES)
    list(GET ${CMAKE_CONFIGURATION_TYPES} 0 DEFAULT_CONFIG)
    set(CMAKE_BUILD_TYPE ${DEFAULT_CONFIG})
endif()

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

set(GDX_BASE_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${GDX_BASE_OUTPUT_DIRECTORY})
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${GDX_BASE_OUTPUT_DIRECTORY})

set(CMAKE_DEBUG_POSTFIX ".debug")
set(CMAKE_EDITOR_POSTFIX ".editor")

foreach(BUILD_CONFIG ${CMAKE_CONFIGURATION_TYPES})
    string(TOUPPER ${BUILD_CONFIG} BUILD_CONFIG_UPPER)
    set(CMAKE_RUNTIME_OUTPUT_DIRECTORY_${BUILD_CONFIG} ${CMAKE_RUNTIME_OUTPUT_DIRECTORY})
    set(CMAKE_LIBRARY_OUTPUT_DIRECTORY_${BUILD_CONFIG} ${CMAKE_LIBRARY_OUTPUT_DIRECTORY})
endforeach()

set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set(CMAKE_PDB_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/pdb)

###############################################################################
# Targets                                                                     #
###############################################################################

include(GDXTarget)

add_subdirectory(vendor)
add_subdirectory(src)
