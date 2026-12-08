#pragma once


/// <summary>
/// プレイヤーデータ構造体
/// </summary>
struct PlayerData
{

	int ID;
	/// <summary>
	/// 名前
	/// </summary>
	const char name[256];

	/// <summary>
	/// 最大HP
	/// </summary>
	const int maxHp;

	/// <summary>
	/// HP
	/// </summary>
	int hp;

	/// <summary>
	/// 攻撃力
	/// </summary>
	int atk;

	/// <summary>
	/// 防御力
	/// </summary>
	int def;

	/// <summary>
	/// 魔力
	/// </summary>
	int magicAtk;

	/// <summary>
	/// マナ
	/// </summary>
	int mp;

	/// <summary>
	/// 回避率
	/// </summary>
	float eva;
};