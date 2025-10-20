#pragma once
struct Character
{
	const char* name;
	int level;
	int maxHealth, currentHealth;
};

void Initialize(Character* c, const char* name, int maxHealth);

void DisplayCharacter(const Character* c);

void HealCharacter(Character* c, int heal);

bool IsAlive(const Character* c);