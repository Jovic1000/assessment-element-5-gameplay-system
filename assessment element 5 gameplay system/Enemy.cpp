#include "Enemy.h"
#include <iostream>

void Enemy::AdjustHealth(int damage)
{
	if (GetHealth() <= GetMaxHealth())
	{
		if ((m_health + damage) < m_maxHealth)
		{
			m_health += damage;
		}

		else if ((m_health + damage) < 0)
		{
			m_health = 0;
		}

		else
		{
			std::cout << "Out Of Range!" << std::endl;
		}

	}
}

void Enemy::Attack(Entity target)
{
	std::cout << "Enemy Attacks " << target.GetType() << " For " << m_attack << "Damage!" << std::endl;
	target.TakeDamage(m_attack);

	// tosses a coin
	bool flip = false;
	if (rand() % 2 == 1)
	{
		flip = true;
	}
	else
	{
		flip = false;
	}


	//uses coin to add or subtract attack
	if (m_attack > 4 && flip)
	{
		m_attack = m_attack + ((rand() % 2) + 4);
	}
	else if (m_attack < 19 && !flip)
	{
		m_attack = m_attack + ((rand() % 2) + 4);
	}
}

Enemy::Enemy() : Entity((rand() % 60) + 21, (rand() % 10) + 6, "Enemy")
{
}
