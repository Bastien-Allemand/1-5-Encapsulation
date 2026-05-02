#include "GameManager.h"
#include "BML.h"
#include "vector"
#include "Utils/Collision.h"
#include <iostream>

GameManager* GameManager::Instance = nullptr;

bool GameManager::isPaused() {
	if (InputHandler::isKeyPressed(Keyboard::Space)) {
		pause = !pause;
	}
	return pause;
}

GameManager* GameManager::GetInstance() {
	if (Instance == nullptr) {
		Instance = new GameManager();
	}
	return Instance;
}

void GameManager::Run(int argc, char* argv[]) {
	m_window = AutoSelectBackend(argc, argv);
	m_window->Create();
	m_window->setSize(800, 500);
	m_window->setTitle("enetre");

	texture1 = m_window->CreateTexture("../../../res/BALLER.png", 30, 30, 30, 30);
	m_ball = m_window->CreateSprite(texture1, Rect(30, 30, 30, 30));

	texture2 = m_window->CreateTexture("../../../res/PongPADDLE.png", 10, 10, 50, 250);
	m_player = m_window->CreateSprite(texture2, Rect(0, 0, 50, 250));


	//initialise the window position
	m_window_position_x = m_window->getPosition().getX();
	m_window_position_y = m_window->getPosition().getY();

	//initialise the window direction
	m_window_direction_x = 1;
	m_window_direction_y = 1;

	Font* font = m_window->CreateFont(path + "/font.ttf");
	m_text = m_window->CreateText("FPS : ?", font, 0, 0, 48, Color(0, 0, 255, 255));

	m_score = 0;
	m_scoreshow = m_window->CreateText("Score : " + std::to_string(m_score), font, 250, 10, 48, Color(0, 0, 255, 255));
	//initialise the score
	

	//initialise the ball position
	m_ball->setPosition(100, 100);
	m_ball_position_x = m_ball->getPosition().getX();
	m_ball_position_y = m_ball->getPosition().getY();

	//initialise the ball direction
	m_ball_direction_x = 1;
	m_ball_direction_y = 1;

	//initialise the player position
	m_player->setPosition(10, 10);
	m_player_position_y = m_player->getPosition().getY();
	m_player_direction_y = 0;

	Update();
}

void GameManager::Update() {
	while (m_window->isOpen()) {
		if (!isPaused()) {
			if (!end_game) {
				
				float delta1 = m_window->delta_seconds * m_speed_factor_1;
				float delta2 = m_window->delta_seconds * m_speed_factor_2;
				m_external_tick_timer += delta1;
				if (m_external_tick_timer >= 200) {
					if (m_speed_factor_1 < 1.001f) { m_speed_factor_1 += 0.01f; }
					if (m_speed_factor_2 < 1.01f) { m_speed_factor_2 += 0.01f; }
					m_external_tick_timer = 0;
				}
				if (InputHandler::isMouseButtonPressed(Mouse::Left)) {
					if (InputHandler::getMousePosition().getY() >= m_window->getPosition().getY()/2) {
						m_player_direction_y = 1;
					}
					if (InputHandler::getMousePosition().getY() < m_window->getPosition().getY()/2) {
						m_player_direction_y = -1;
					}
				}
				else
				{
					//player doesn't move consistently, thus be reset when not pressed
					m_player_direction_y = 0;
				}

				//collision detection
				Collision::collisionOutput(&m_window_direction_x, &m_window_direction_y, m_window->getRect(),Rect(0, 0, SCREEN_WIDTH, SCREEN_HEIGHT), false);
				Collision::CheckCollisionfor2Entity(&m_ball_direction_x, m_ball->getRect(), m_player->getRect());
				Collision::ballCollisionOutput(&m_ball_direction_x, &m_ball_direction_y, m_ball->getRect(), Rect(0, 0, m_window->getRect().getWidth(), m_window->getRect().getHeight()),&m_score);

				//end game condition
				if (m_ball->getPosition().getX() < 0) 
				{
					end_game = true;
				}
				ComputeGlobalMovements(delta1, delta2);
			}
			else {
				//remove ball and player from the screen
				m_ball->setPosition(900,900);
				m_player->setPosition(900, 900);
				m_scoreshow->setPosition(m_window->getPosition().getX() / 2, m_window->getPosition().getY() / 2);
			}
		}
		Draw();
	}

	delete m_window;
}

void GameManager::Draw() {
	m_window->clear();
	//show the score and fps
	m_text->setString("FPS : " + std::to_string(int(1.0 / (m_window->delta_seconds / 1000.0))));
	m_window->draw(m_text);
	m_scoreshow->setString("Score : " + std::to_string(m_score));
	m_window->draw(m_scoreshow);
	//draw the ball and player
	m_window->draw(m_ball);
	m_window->draw(m_player);
	m_window->render();
}

void GameManager::ComputeGlobalMovements(float m_delta1,float m_delta2) {

	//move the window
	m_window_position_x += m_window_direction_x * m_delta1;
	m_window_position_y += m_window_direction_y * m_delta1;
	m_window->setPosition(m_window_position_x, m_window_position_y);

	//move the ball
	m_ball_position_x += m_ball_direction_x * m_delta2;
	m_ball_position_y += m_ball_direction_y * m_delta2;
	m_ball->setPosition(m_ball_position_x, m_ball_position_y);

	//move the player
	m_player_position_y += m_player_direction_y * m_delta2;
	m_player->setPosition(m_player_position_x, m_player_position_y);

}