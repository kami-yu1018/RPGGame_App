#include "Item.h"
#include "Player.h"

void Item::HealHP(Player& player, int amount)
{
	if (amount <= 0 || player.data.hp >= player.data.maxHp)
	{
		return;
	}

	int missingHp = player.data.maxHp - player.data.hp;
	player.data.hp += std::min(amount, missingHp);
}

void Item::HealMana(Player& player, int amount)
{
	if (amount <= 0)
	{
		return;
	}

	player.data.mp += amount;
}

void Item::BoostAttack(Player& player, int amount)
{
	if (amount > 0)
	{
		player.data.attack += amount;
	}
}

void Item::BoostMagic(Player& player, int amount)
{
	if (amount > 0)
	{
		player.data.magicAttack += amount;
	}
}
