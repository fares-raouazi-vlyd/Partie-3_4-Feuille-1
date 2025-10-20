#include "Character.h"
#include "Inventory.h"
#include "Item.h"
#include <iostream>
int main()
{
	Character* c;
	Initialize(c, "test", 50);
	DisplayCharacter(c);
	free(c);
	return 0;
}