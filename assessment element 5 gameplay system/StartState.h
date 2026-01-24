#pragma once
#include "BaseState.h"
#include "Game.h"

class StartState : public BaseState
{
public:

	void Render() override;
	void Update(char input) override;


	StartState(Game* game);

private:

};

