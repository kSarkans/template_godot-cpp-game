#include "player_controller.hpp"

#include <godot_cpp/classes/input.hpp>

namespace game {

void PlayerController::_physics_process(double p_delta) {
	Vector3 velocity = get_velocity();

	// Add the gravity.
	if (!is_on_floor()) {
		velocity += get_gravity() * p_delta;
	}

	Input *input = Input::get_singleton();
	if (!input) {
		return;
	}

	// Handle jump.
	if (input->is_action_just_pressed("jump") && is_on_floor()) {
		velocity.y = m_jump_velocity;
	}

	// Get the input direction and handle the movement/deceleration.
	Vector2 input_dir = input->get_vector("left", "right", "forward", "backward");
	Vector3 direction = (get_transform().get_basis().get_main_diagonal() * Vector3(input_dir.x, 0, input_dir.y)).normalized();

	if (direction != Vector3()) {
		velocity.x = direction.x * m_speed;
		velocity.z = direction.z * m_speed;
	} else {
		velocity.x = Math::move_toward(velocity.x, 0, m_speed);
		velocity.z = Math::move_toward(velocity.z, 0, m_speed);
	}

	set_velocity(velocity);
	move_and_slide();
}

void PlayerController::_bind_methods() {
	BIND_PROPERTY(PlayerController, Variant::FLOAT, speed);
	BIND_PROPERTY(PlayerController, Variant::FLOAT, jump_velocity);
}

PlayerController::PlayerController() {
	m_speed = 5.0f;
	m_jump_velocity = 4.5f;
}

} //namespace game