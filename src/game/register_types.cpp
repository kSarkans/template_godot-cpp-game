#include <gdextension_interface.h>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/core/defs.hpp>
#include <godot_cpp/godot.hpp>

#include <game/player_controller.hpp>

using namespace game;

void initialize_game_register(ModuleInitializationLevel p_level) {
	switch (p_level) {
		case MODULE_INITIALIZATION_LEVEL_CORE: {
		} break;

		case MODULE_INITIALIZATION_LEVEL_SERVERS: {
		} break;

		case MODULE_INITIALIZATION_LEVEL_SCENE: {
            GDREGISTER_RUNTIME_CLASS(PlayerController);
		} break;

		case MODULE_INITIALIZATION_LEVEL_EDITOR: {
		} break;

		default:
			break;
	}
}

void terminate_game_register(ModuleInitializationLevel p_level) {
	switch (p_level) {
		case MODULE_INITIALIZATION_LEVEL_CORE: {
		} break;

		case MODULE_INITIALIZATION_LEVEL_SERVERS: {
		} break;

		case MODULE_INITIALIZATION_LEVEL_SCENE: {
		} break;

		case MODULE_INITIALIZATION_LEVEL_EDITOR: {
		} break;

		default:
			break;
	}
}

extern "C" {

GDExtensionBool GDE_EXPORT game_library_init(GDExtensionInterfaceGetProcAddress p_get_proc_address, GDExtensionClassLibraryPtr p_library, GDExtensionInitialization *r_initialization) {
	godot::GDExtensionBinding::InitObject init_obj(p_get_proc_address, p_library, r_initialization);

	init_obj.register_initializer(initialize_game_register);
	init_obj.register_terminator(terminate_game_register);
	init_obj.set_minimum_library_initialization_level(MODULE_INITIALIZATION_LEVEL_SCENE);

	return init_obj.init();
}
}
