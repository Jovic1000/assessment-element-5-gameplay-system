#pragma once
#include "BaseState.h"

class BaseState;
class GameOverState : public BaseState
{
public:
	void Render() override;
	void Update(char input) override;

	GameOverState(Game* game);



};

