#include"Item.h"

// アイテムデータテーブルの定義
const ItemData Item::ItemTable[] =
{
    { 1, "焼き豚", ItemType::HP_RECOVERY, 50 },
    { 2, "金のリンゴ", ItemType::HP_RECOVERY, 100 },
    { 3, "ラピスラズリ", ItemType::MP_RECOVERY, 30 },
    { 4, "エンチャントの瓶", ItemType::MP_RECOVERY, 60 },
    { 5, "鉄の剣", ItemType::GET_WEAPON, 10 },
    { 6, "ダイヤの剣", ItemType::GET_WEAPON, 25 },
    { 7, "ファイアチャージ", ItemType::GET_MAGIC, 40 },
    { 8, "力のポーション", ItemType::GET_BUFF, 10 },
    { 9, "弱体化のポーション", ItemType::GET_DEBUFF, 10 }
};

// アイテムの取得
ItemData Item::GetItem(int ID)
{
	for (int i = 0; i < ItemTableSize; ++i)
	{
		if (ItemTable[i].ID == ID)
		{
			return ItemTable[i];
		}
	}
	return { 0, "不明なアイテム", ItemType::HP_RECOVERY, 0 };
}