#pragma once
#include "Player.h"


class BaseState;
enum GameState
{
	START = 0,
	COMBAT,
	VICTORY,
	GAMEOVER
};

class Game
{
public:

	void Initialise(Game* game);
	void SetState(GameState state);
	void Update();
	void Render();


	Game();
	~Game();


private:

	int m_count = 0;
	BaseState* m_states[4];
	BaseState* m_currentState;
	Player* m_player;
	Game* m_game;
};

