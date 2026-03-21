#pragma once
#include "BaseState.h"

class Entity;
class CombatState : public BaseState
{
public:

	void StateStart() override;
	void StateEnd() override;
	void Update(char input) override;
	void Render() override;


	CombatState(Entity* player, Game* game);
	~CombatState();

protected:

	Entity* m_player;
	Entity* m_opponent;
	

};

