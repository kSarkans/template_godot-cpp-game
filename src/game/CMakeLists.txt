add_gdx_library(game)
target_folder(game ${GDX_FOLDER_GAME})
target_include_directories(game PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/..)

file(GLOB_RECURSE COMMON_SOURCES
    "*.cpp"
    "*.hpp"
    "*.cxx"
    "*.hxx"
    "*.cc"
    "*.hh"
    "*.h")
target_sources(game PRIVATE ${COMMON_SOURCES})
