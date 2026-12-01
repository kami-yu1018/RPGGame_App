#include "Factory.h"
#include"Player.h"
#include"Enemy.h"

// 敵データテーブルの定義
const EnemyData Factory::EnemyTable[] =
{
	{}
};

//	プレイヤーデータテーブルの定義
const PlayerData Factory::PlayerTable[] =
{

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