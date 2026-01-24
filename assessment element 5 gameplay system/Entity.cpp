#include "Entity.h"
#include "iostream"

void Entity::Attack(Entity target)
{
	target.TakeDamage(m_attack);
}

int Entity::TakeDamage(int damage)
{
	AdjustHealth(-damage);
	return damage;
}

bool Entity::IsDead()
{
	if (m_health <= 0)
	{
		std::cout << GetType() << " Is Dead!";
		return true;
	}

	return false;
}

std::string Entity::GetType()
{
	return m_type;
}

Entity::Entity(int health, int damage, std::string type) : Health(health), Damage(damage), m_type(type)
{
}
