#pragma once

// 敵のステータス
struct EnemyData
{
	int ID;
	const char name[256];	// 名前	
	int hp;					// HP
	int atk;				// 攻撃
	int def;				// 防御
	int mp;					// MP
	float eva;				// 回避
	int exp;				//	獲得経験値
};