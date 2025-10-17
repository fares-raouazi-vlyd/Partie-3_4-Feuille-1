#include "Character.h"
#include "Inventory.h"
#include "Item.h"

int main()
{
	Character player1 = { "Player 1", 1, 100, 100 };
	DisplayCharacter(&player1);
	HealCharacter(&player1);
	bool alive = IsAlive(&player1);

	return 0;
}