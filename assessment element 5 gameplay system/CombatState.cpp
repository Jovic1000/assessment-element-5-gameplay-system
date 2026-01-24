#include "CombatState.h"
#include "Player.h"
#include "Enemy.h"
#include "Entity.h"
#include "Mine.h"
#include <iostream>
#include "Game.h"


void CombatState::StateStart()
{

	// flips a coin
	bool flip = false;
	if (rand() % 2 == 1)
	{
		flip = true;
	}
	else
	{
		flip = false;
	}

	if (flip)
	{
		m_opponent = new Enemy();
	}
	else if (!flip)
	{
		m_opponent = new Mine();
	}
	else
	{
		std::cout << "--------------------------";
		std::cout << "ERROR CREATING ENEMY/MINE!";
		std::cout << "--------------------------";
	}

}

void CombatState::StateEnd()
{
	delete m_opponent;
}


void CombatState::Update(char input)
{

	if ('F' == toupper(input))
	{
		m_opponent->TakeDamage(m_player->GetAttack());
		m_player->TakeDamage(m_opponent->GetAttack());

		std::cout << "RESULT:\nYou Swing Your Mighty Sword And Strike The Opponent, But You Leave Them A Opening For A Counter Attack.\nThe " 
		<< m_opponent->GetType() << "Takes " << m_player->GetAttack() << " Damage And The\n"
		<< m_player->GetType() << "Takes " << m_opponent->GetAttack() << " Damage!\n";
	}

	else if ('B' == toupper(input))
	{
		m_player->TakeDamage(m_opponent->GetAttack() / 2);

		std::cout << "RESULT:\nYou Raise Your Sword To Block Your Foe, You Block There Attack But You Still Feel The Recoil From The Impact, The " << m_player->GetType() << "Takes " << m_opponent->GetAttack() << " Damage!\n";
	}

	else if ('H' == toupper(input))
	{
		m_player->TakeDamage(-5);
		m_player->TakeDamage(m_opponent->GetAttack());
		std::cout << "RESULT:\nYou Stab Your Sword Into The Grount And Beguin To Feel A Surge Of Energy, However The Enemy Uses This Chance To Strike, The " 
			<< m_player->GetType() << " Heals 5 Health And The\n"
			<< m_opponent->GetType() << "Inflicts " << m_opponent->GetAttack() << " Damage!\n";
	}

	if (m_player->IsDead())
	{
		m_player->AdjustHealth(999);
		m_game->SetState(GAMEOVER);
	}
	else if (m_opponent->IsDead())
	{
		m_game->SetState(VICTORY);
	}
	
	system("pause");
}

void CombatState::Render()
{
	std::cout << "---Player---\nHealth:" << m_player->GetHealth() << "\nDamage:" << m_player->GetAttack() << "\n\n";

	std::cout << "---" << m_opponent->GetType() << "---\nHealth:" << m_opponent->GetHealth() << "\nDamage:" << m_opponent->GetAttack() << "\n\n";

	std::cout << "-----------------------------------------\n";
	std::cout << "| [F]Fight   |   [B]Block   |   [H]Heal |\n";
	std::cout << "-----------------------------------------\n";
}

CombatState::CombatState(Entity* player, Game* game) : BaseState(game), m_player(player)
{
}

CombatState::~CombatState()
{
	if (m_player == nullptr)
	{
		delete m_player;
	}
	
	if (m_opponent == nullptr)
	{
		delete m_opponent;
	}
}
