#pragma once
struct Character
{
	const char* name;
	int level;
	int maxHealth, currentHealth;
};

void DisplayCharacter(Character* c);

void HealCharacter(Character* c);

bool IsAlive(Character* c);