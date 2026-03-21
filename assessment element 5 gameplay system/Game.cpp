#include "Game.h"
#include <iostream>
#include "VictoryState.h"
#include "GameOverState.h"
#include "CombatState.h"
#include "StartState.h"
#include "BaseState.h"

void Game::Initialise(Game* game)
{
	m_game = game;
	m_states[START] = new StartState(game);
	m_states[COMBAT] = new CombatState(m_player, game);
	m_states[VICTORY] = new VictoryState(game);
	m_states[GAMEOVER] = new GameOverState(game);
	SetState(START);
}

void Game::SetState(GameState state)
{
	if (m_currentState != nullptr)
	{
		m_currentState->StateEnd();
	}
	m_currentState = m_states[state];
	m_currentState->StateStart();
	if (m_count != 0)
	{
		m_count = 0;
	}
}

void Game::Update()
{

	if (m_currentState == m_states[START])
	{
		if (m_count == 0)
		{
			StartState game(m_game);
			*m_currentState = game;
			m_count++;
		}
	}
	else if (m_currentState == m_states[GAMEOVER])
	{
		if (m_count == 0)
		{
			GameOverState game(m_game);
			*m_currentState = game;
			m_count++;
		}
		
	}
	else if (m_currentState == m_states[COMBAT])
	{
		if (m_count == 0)
		{
			CombatState game(m_player, m_game);
			*m_currentState = game;
			m_count++;
		}
		
	}
	else if (m_currentState == m_states[VICTORY])
	{
		if (m_count == 0)
		{
			VictoryState game(m_game);
			*m_currentState = game;
			m_count++;
			
		}
		
	}
	else
	{
		std::cout << "GAME STATE ERROR";
		return;
	}

	m_currentState->Render();
	_kbhit();
	{
		m_currentState->Update(_getch());
	}
}

void Game::Render()
{

}

Game::Game() : m_currentState(), m_states(), m_player(new Player)
{
}

Game::~Game()
{
	if (m_player == nullptr)
	{
		delete m_player;
	}
	if (m_currentState == nullptr)
	{
		delete m_currentState;
	}
	if (m_states == nullptr)
	{
		delete[] m_states;
	}


}
