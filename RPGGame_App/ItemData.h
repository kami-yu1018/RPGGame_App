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
	std::string name;	// アイテムの名前
	ItemType type;		// アイテムの種類
	int value;			// アイテムの効果値
};