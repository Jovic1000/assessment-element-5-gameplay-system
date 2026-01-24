#pragma once
#include "Entity.h"

class Enemy : public Entity
{
public:

	void AdjustHealth(int damage) override;
	void Attack(Entity target) override;

	Enemy();
private:

};

