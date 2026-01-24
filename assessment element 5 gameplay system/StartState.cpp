#include "StartState.h"
#include <iostream>

void StartState::Render()
{

	std::cout << "Press S To Start\n";
}

void StartState::Update(char input)
{

	if (toupper(input) == 'S')
	{
		m_game->SetState(COMBAT);
	}
}

StartState::StartState(Game* game) : BaseState(game)
{
}


