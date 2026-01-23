#include "Game.h"
#include <iostream>
#include "VictoryState.h"
#include "GameOverState.h"
#include "CombatState.h"
#include "StartState.h"

void Game::Initialise()
{
	m_states[START] = new StartState;
	m_states[COMBAT] = new CombatState(m_player);
	m_states[VICTORY] = new VictoryState;
	m_states[GAMEOVER] = new GameOverState;

	SetState(START);
}

void Game::SetState(GameState state)
{
	if (m_currentState)
	{
		m_currentState->StateEnd();
	}
	m_currentState = m_states[state];
	m_currentState->StateStart();
}

void Game::Update()
{

	if (m_currentState == m_states[START])
	{
		StartState game;
		*m_currentState = game;
		game.Render();
	}
	else if (m_currentState == m_states[GAMEOVER])
	{
		GameOverState game;
		*m_currentState = game;
		game.Render();
	}
	else if (m_currentState == m_states[COMBAT])
	{
		CombatState game(m_player);
		*m_currentState = game;
		game.Render();
	}
	else if (m_currentState == m_states[VICTORY])
	{
		VictoryState game;
		*m_currentState = game;
		game.Render();
	}
	else
	{
		std::cout << "GAME STATE ERROR";
	}

}

void Game::Render()
{

}

Game::Game() : m_currentState(), m_states(), m_player()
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
