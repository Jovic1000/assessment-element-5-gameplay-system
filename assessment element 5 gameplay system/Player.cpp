#include "Player.h"
#include <iostream>

void Player::Attack(Entity target)
{
	target.TakeDamage(m_attack);

	std::cout << "Player Attacks " << target.GetType() << " For " << m_attack << "Damage!" << std::endl;
}

void Player::AdjustHealth(int damage)
{

	if (GetHealth() <= GetMaxHealth())
	{
		if ((m_health + damage) < m_maxHealth)
		{
			m_health += damage;
		}

		else if((m_health + damage) < 0)
		{
			m_health = 0;
		}

		else
		{
			std::cout << "Out Of Range!" << std::endl;
		}

		if (damage == 999)
		{
			m_health = 100;
		}
			
	}
}

void Player::SetAttackModifier(int attack)
{
	m_attackModifier = attack;
}

int Player::GetAttackModifier()
{
	return m_attackModifier;
}

Player::Player() : Entity(100, 20, "player"), m_attackModifier(0)
{
}
