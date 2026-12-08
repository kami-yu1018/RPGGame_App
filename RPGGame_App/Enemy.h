#pragma once
#include <iostream>
#include "EnemyData.h"

// 敵のクラス
// 敵の行動や状態を管理
class Enemy
{
public:

	EnemyData Data;

	Enemy(const EnemyData& data)
		: Data(data)
	{
	}

	// 敵がデバフを受けるかどうかを判定する関数
	bool ApplyDamageDebuff();
};