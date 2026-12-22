#pragma once
#include"ItemData.h"


class Item
{
private:

	// アイテムのデータテーブルの定義
	static const ItemData ItemTable[];

public:

	// アイテムのデータを取得する関数
	static ItemData GetItem(int ID);

};
