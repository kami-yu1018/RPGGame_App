#pragma once

// 敵のステータス
struct EnemyData
{
	const char name[256];	// 名前	
	int hp;					// HP
	int atk;				// 攻撃
	int mp;					// MP
	int eva;				// 回避
};