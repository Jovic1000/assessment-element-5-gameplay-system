#pragma once
#include "Entity.h"

class Player : public Entity
{
public:

	void Attack(Entity target) override;
	void AdjustHealth(int damage) override;
	void SetAttackModifier(int attack);
	int GetAttackModifier();


	Player();
private:
	int m_attackModifier;
};

