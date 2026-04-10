# Godot C++ Game Template

The most ready to use template for C++ development in Godot. Maybe.

Item             | Verison
---------------- | --------
Godot            | 4.6
Extension API    | 4.5
godot-cpp branch | master

## WARNING

This template uses **CMake** as the build system.
I firmly believe there's nothing more ridiculous than a Python script
that can't provide any IDE configuration files other than `compile_commands.json`.
I used to write build systems like this in almost every project because I was too
lazy to learn CMake (*okay, that was one time, everything else was just scripts*). **If you** are a C++ programmer and **don't know CMake**, you have
no idea HOW MUCH you are missing out on.

## Features

- Completed .gitignore
- Clang configuration files straight from the engine repository
  - Configured .clangd for DoxygenConfigured `.clangd` for Doxygen
- The more familiar `.editorconfig`
- CMakePresets
- Customizable target configuration
- Macros for template actions, such as creating properties for classes.
- Example library
