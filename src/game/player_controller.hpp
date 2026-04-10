#pragma once

#include <defines.hpp>
#include <game/game_api.hpp>
#include <godot_cpp/classes/character_body3d.hpp>

namespace game {

class GAMEAPI PlayerController : public CharacterBody3D {
	GDX_CLASS(PlayerController, CharacterBody3D);

public:
	PlayerController();

	virtual void _physics_process(double p_delta) override;

	GDX_SETGET(real_t, m_speed, speed);
	GDX_SETGET(real_t, m_jump_velocity, jump_velocity);

private:
	real_t m_speed;
	real_t m_jump_velocity;
};

} //namespace game
