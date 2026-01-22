#include <iostream>
#include <conio.h>
#include "Player.h"
#include "Enemy.h"
#include "Mine.h"
#include "BaseState.h"
#include "CombatState.h"

void practice();

int main()
{
	srand(time(NULL));

	Player* player = new Player;
	BaseState* game = new CombatState(player);

	game->StateStart();
	game->Update('T');

	while (!player->IsDead())
	{

		if (_kbhit())
		{
			int input = _getch();

			if (input)
			{
				game->Update(input);
			}
		}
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