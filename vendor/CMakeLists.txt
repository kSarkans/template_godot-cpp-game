####### Targets

add_subdirectory(godot-cpp)
set(GODOTCPP_API_VERSION "4.5")

####### Folders

target_folder(godot-cpp ${GDX_FOLDER_VENDOR}/godot-cpp)
target_folder(generate_bindings ${GDX_FOLDER_VENDOR}/godot-cpp)
