#include "Factory.h"
#include"Player.h"
#include"Enemy.h"

// 敵データテーブルの定義
const EnemyData Factory::EnemyTable[] =
{
	{1,	 "クモ",			40,	 10, 2,	 0, 0.1f, 10},
	{2,	 "ゾンビ",			60,	 15, 5,	 0, 0.1f, 15},
	{3,	 "スケルトン",		70,	 20, 3,	 0, 0.1f, 20},
	{4,	 "クリーパー",		80,	 30, 3,	 0, 0.1f, 25},
	{5,	 "ゾンビ：鉄",		110, 25, 12, 0, 0.1f, 35},
	{6,	 "ゾンビ；金",		120, 35, 8,	 0, 0.1f, 40},
	{7,	 "ウィッチ",		130, 35, 5,	 0, 0.1f, 50},
	{8,	 "ゾンビ：ダイヤ",	170, 40, 18, 0, 0.1f, 65},
	{9,	 "エンダーマン",	200, 50, 12, 0, 0.1f, 80},
	{10, "ウォーデン",		350, 65, 25, 0, 0.1f, 150}
};

//	プレイヤーデータテーブルの定義
const PlayerData Factory::PlayerTable[] =
{
	{ 1, "剣士", 150, 150, 25, 15, 25, 20, 0.05f },
	{ 2, "魔法使い", 100, 100, 35, 5, 35, 100, 0.05f }
};

// データテーブルサイズの計測
//	敵
const int Factory::EnemyTableSize = sizeof(EnemyTable) / sizeof(EnemyData);
//	プレイヤー
const int Factory::PlayerTableSize = sizeof(PlayerTable) / sizeof(PlayerData);

//	敵の生成
Enemy* Factory::CreateEnemy(int ID)
{
	for (int i = 0; i < EnemyTableSize; ++i)
	{
		if (EnemyTable[i].ID == ID)
		{
			return new Enemy(EnemyTable[i]);
		}
	}
	return nullptr;
}

//	プレイヤーの生成
Player* Factory::CreatePlayer(int ID)
{
	for (int i = 0; i < PlayerTableSize; ++i)
	{
		if (PlayerTable[i].ID == ID)
		{
			return new Player(PlayerTable[i]);
		}
	}
	return nullptr;
}