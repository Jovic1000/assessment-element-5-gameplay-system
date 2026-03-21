#include "Mine.h"
#include <iostream>


void Mine::AdjustHealth(int damage)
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

void Mine::Attack(Entity target)
{
	target.TakeDamage(m_attack);

	std::cout << "Mine Attacks " << target.GetType() << " For " << m_attack << "Damage!" << std::endl;

	TakeDamage(15);
}

Mine::Mine() : Entity(15, 30, "Mine")
{
}
