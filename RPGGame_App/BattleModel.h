#pragma once
#include "Player.h"
#include "Enemy.h"

class BattleModel
{
	std::unique_ptr<Player>player_;
	std::unique_ptr<Enemy>enemy_;

	//　デバフが有効かどうかを判定するフラグ
	bool enemyDamageDebuff = false;

	//	プレイヤーを指定する変数
	enum
	{
		STEAV,
		ALEX
	};

	

public:

	//	プレイヤー初期生成
	void PlayerInit(int player_ID);

	//	敵生成処理
	void EnemyInit();

	//　アイテム使用処理
	bool UseItem(const Item& item);

	//　行動
	void Act();

	//　プレイヤー生死判定
	bool PlayerDead();

	//　敵生死判定
	bool EnemyDead();

	//　戦闘終了処理
	void End();

	//	プレイヤーの状態を取得
	Player GetPlayer(int player_ID);
	//	敵の状態を取得
	Enemy GetEnemy();
};