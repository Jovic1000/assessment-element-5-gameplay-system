#pragma once
#include "BaseState.h"

class GameOverState : public BaseState
{
public:
	void Render() override;
	void Update(char input) override;

	GameOverState();



};

