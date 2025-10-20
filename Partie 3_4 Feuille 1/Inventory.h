#pragma once
#include "Item.h"
struct Inventory
{
	Item* items;
	int size;
};

void Initialize(Inventory* inventory);

void AddItem(Inventory* inventory, Item* item);

bool FindItemByName(Inventory* inventory, const char* name);

void DisplayInventory(Inventory* inventory);