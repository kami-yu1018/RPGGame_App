#pragma once
#include <string>

//　/ アイテムの種類
enum class ItemType
{
	HP_RECOVERY,
	MP_RECOVERY,
	GET_WEAPON,
	GET_MAGIC,
	GET_BUFF,
	GET_DEBUFF
};

//　アイテムの構造体
struct Item
{
	std::string name;
	ItemType type;
	int value;
};