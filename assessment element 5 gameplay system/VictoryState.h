#pragma once
#include "BaseState.h"
#include "Game.h"

class VictoryState : public BaseState
{
public:

	void Render() override;
	void Update(char input) override;

	VictoryState(Game* game);
private:

};

