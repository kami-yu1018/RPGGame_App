#pragma once
#include "Player.h"
#include "Enemy.h"

class BattleModel
{
	Player* player;
	Enemy* enemy;

public:

	//　初期化処理
	void Init(Player* player, Enemy* enemy);

	//　行動
	void Act();

	//　プレイヤー生死判定
	bool PlayerDead();

	//　敵生死判定
	bool EnemyDead();

	//　戦闘終了処理
	void End();
};