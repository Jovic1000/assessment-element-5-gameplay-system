#pragma once
#include "BaseState.h"

class Entity;
class CombatState : public BaseState
{
public:

	void StateStart() override;
	void StateEnd();
	void Update(char input) override;
	void Render();


	CombatState(Entity* player);
	~CombatState();

protected:

	Entity* m_player;
	Entity* m_opponent;
	

};

