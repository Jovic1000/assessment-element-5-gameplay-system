#include "StartState.h"
#include <iostream>

void StartState::Render()
{

	std::cout << "Press S To Start\n";
	
	_kbhit();
	{
		Update(_getch());
	}
}

void StartState::Update(char input)
{
	if (toupper(input) == 'S')
	{
		m_game->SetState(COMBAT);
	}
}

StartState::StartState() : BaseState(m_game)
{
}


