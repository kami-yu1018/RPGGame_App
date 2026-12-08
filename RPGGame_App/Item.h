#pragma once
#include <string>

enum class ItemType
{
	HP_RECOVERY,
	MP_RECOVERY,
	GET_WEAPON,
	GET_MAGIC,
	GET_BUFF,
	GET_DEBUFF
};

struct Item
{
	std::string name;
	ItemType type;
	int value;
};