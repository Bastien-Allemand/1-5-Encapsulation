#pragma once

#pragma region Local Dependencies

#include "Abstract/Window.h"
#include "Abstract/Sprite.h"
#include"Utils/Collision.h"

#pragma endregion

class GameManager {
private:
	static GameManager* Instance;

	bool isPaused();
	void Update();
	void Draw();

	/// <summary>
	/// function to compute the global movements of the game (to move the window,ball and player).
	/// </summary>
	void ComputeGlobalMovements(float m_delta1, float m_delta2);
	
	//speed data
	float m_speed_factor_1 = 0.31f;
	float m_speed_factor_2 = 0.31f;

	//frame data
	float m_external_tick_timer;

	//window data
	float m_window_position_x;
	float m_window_position_y;

	float m_window_direction_x;
	float m_window_direction_y;

	//ball data
	float m_ball_position_x;
	float m_ball_position_y;

	float m_ball_direction_x;
	float m_ball_direction_y;

	//player data
	float m_player_position_x;
	float m_player_position_y;
	float m_player_direction_y;

	// others
	int m_score;
	bool end_game = false;
	bool pause = false;

	Texture* texture1;
	Texture* texture2;
	Window* m_window;
	Sprite* m_sprite;
	Sprite* m_player;
	Sprite* m_ball;
	Text* m_text;
	Text* m_scoreshow;
public:
	static GameManager* GetInstance();
	void Run(int argc, char* argv[]);
};