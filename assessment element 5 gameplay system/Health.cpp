#include "Health.h"

Health::Health(int maxHealth) : m_health(maxHealth), m_maxHealth(maxHealth)
{
}

int Health::GetHealth()
{
	return m_health;
}

int Health::GetMaxHealth()
{
	return m_maxHealth;
}

void Health::AdjustHealth(int damage)
{

}