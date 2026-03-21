#include "VictoryState.h"
#include <iostream>

void VictoryState::Render()
{
	std::cout << "You Win! Press R To Restart\n";

}

void VictoryState::Update(char input)
{

	if (toupper(input) == 'R')
	{
		m_game->SetState(START);
	}
}

VictoryState::VictoryState(Game* game) : BaseState(game)
{
}
