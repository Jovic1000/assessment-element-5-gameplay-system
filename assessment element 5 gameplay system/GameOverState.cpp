#include "GameOverState.h"
#include "Game.h"
#include <iostream>

void GameOverState::Render()
{
	std::cout << "You Died! Press R To Restart\n";
}

void GameOverState::Update(char input)
{

	if (toupper(input) == 'R')
	{
		m_game->SetState(START);
	}
}

GameOverState::GameOverState(Game* game) : BaseState(game)
{
}
