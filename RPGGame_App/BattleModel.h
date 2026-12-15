#pragma once
#include "Player.h"
#include "Enemy.h"

class BattleModel
{
	Player* player_;
	Enemy* enemy_;

	//　デバフが有効かどうかを判定するフラグ
	bool enemyDamageDebuff = false;

public:

	//　初期化処理
	void Init(Player* player, Enemy* enemy);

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
};