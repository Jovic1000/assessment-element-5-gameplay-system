#pragma once
#include "Game.h"

class BaseState
{
public:

	virtual void StateStart();
	virtual void StateEnd();
	virtual void Update(char input);
	virtual void Render();

	BaseState(Game* game);


protected:

	Game* m_game;

private:


};

