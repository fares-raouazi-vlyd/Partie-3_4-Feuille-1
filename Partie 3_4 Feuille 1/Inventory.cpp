#include "Inventory.h"
#include <cstdlib>

void Initialize(Inventory* inventory)
{
	inventory->items = nullptr;
	inventory->size = 0;
}

void AddItem(Inventory* inventory, Item* Item)
{
	int newSize = inventory->size += 1;
}