#pragma once
#include "Entity.h"


class Mine : public Entity
{
public:

	void AdjustHealth(int damage) override;
	void Attack(Entity target) override;

	Mine();
private:

};

