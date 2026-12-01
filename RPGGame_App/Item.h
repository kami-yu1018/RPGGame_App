#pragma once
#include <string>

class Player;

class Item
{
public:


	void HealHP(Player& player, int amount);

	
	void HealMana(Player& player, int amount);


	void BoostAttack(Player& player, int amount);


	void BoostMagic(Player& player, int amount);
};