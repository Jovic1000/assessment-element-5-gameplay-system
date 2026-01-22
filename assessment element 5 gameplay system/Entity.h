#pragma once
#include <string>
#include "Health.h"
#include "Damage.h"

class Entity : public Health, public Damage
{
public:

	Entity();
	virtual bool Attack(Entity target);
	virtual int TakeDamage(int damage);
	virtual bool IsDead();
	virtual std::string GetType();


private:

	
};

