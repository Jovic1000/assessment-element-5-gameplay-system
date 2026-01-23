#include <iostream>
#include <conio.h>
#include "Player.h"
#include "Enemy.h"
#include "Mine.h"
#include "BaseState.h"
#include "CombatState.h"
#include "Game.h"

void practice();

int main()
{
	srand(time(NULL));

	Game game;
	game.Initialise();
	game.Render();

	bool isGameOver = false;
	while(!isGameOver)
	{
		game.Update();
		game.Render();
	}

	return 0;
}

void practice()
{
		Player player;
		Enemy badGuy;
		Mine bomb;

		bomb.Attack(player);
		player.Attack(badGuy);
		badGuy.Attack(player);

		bomb.IsDead();
		player.IsDead();
		badGuy.IsDead();
}