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

	void Initialise();
	void SetState(GameState state);
	void Update();
	void Render();


	Game();
	~Game();

private:

	BaseState* m_states[4];
	BaseState* m_currentState;
	Player* m_player;
};

