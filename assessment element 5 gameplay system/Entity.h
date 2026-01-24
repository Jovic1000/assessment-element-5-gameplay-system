#pragma once
#include <string>
#include "Health.h"
#include "Damage.h"

class Entity : public Health, public Damage
{
public:

	
	virtual void Attack(Entity target);
	virtual int TakeDamage(int damage);
	bool IsDead();
	virtual std::string GetType();
	

    Entity(int health, int damage, std::string type);

protected:
	std::string m_type;

private:

	
};

