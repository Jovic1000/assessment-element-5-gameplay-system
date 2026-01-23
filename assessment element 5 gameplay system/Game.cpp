#include "Game.h"
#include <iostream>
#include "VictoryState.h"
#include "GameOverState.h"
#include "CombatState.h"
#include "StartState.h"
#include "BaseState.h"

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
	if (m_currentState != nullptr)
	{
		m_currentState->StateEnd();
		m_currentState = m_states[state];
		m_currentState->StateStart();
	}
}

void Game::Update()
{

	if (m_currentState == m_states[START])
	{
		StartState game;
		game.Render();
	}
	else if (m_currentState == m_states[START])
	{
		GameOverState game;
		game.Render();
	}
	else if (m_currentState == m_states[START])
	{
		CombatState game(m_player);
		game.Render();
	}
	else if (m_currentState == m_states[START])
	{
		VictoryState game;
		game.Render();
	}
	else
	{
		std::cout << "GAME STATE ERROR";
	}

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
		delete m_states;
	}


}
