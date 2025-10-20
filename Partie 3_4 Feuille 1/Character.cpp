#include "Character.h"
#include <iostream>

void Initialize(Character* c, const char* name, int maxHealth)
{
	c->name = name;
	c->maxHealth = maxHealth;
	c->currentHealth = maxHealth;
	c->level = 1;
}

void DisplayCharacter(const Character* c)
{
	std::cout << c->name << " est niveau " << c->level << " il a " << c->currentHealth << " sur " << c->maxHealth << std::endl;
}

void HealCharacter(Character* c, int heal)
{
	if (c->currentHealth == c->maxHealth)
	{
		c->currentHealth += heal;
		if (c->currentHealth > c->maxHealth)
		{
			c->currentHealth = c->maxHealth;
		}

	}
}

bool IsAlive(const Character* c)
{
	return (c->currentHealth <= 0);
}
