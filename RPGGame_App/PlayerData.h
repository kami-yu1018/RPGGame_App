#pragma once
#include <string>

/// <summary>
/// プレイヤーデータ構造体
/// </summary>
struct PlayerData
{
	/// <summary>
	/// 名前
	/// </summary>
	std::string name = "";

	/// <summary>
	/// 最大HP
	/// </summary>
	const int maxHp = 100;
	
	/// <summary>
	/// HP
	/// </summary>
	int hp = -1;
	
	/// <summary>
	/// 攻撃力
	/// </summary>
	int attack = -1;
	
	/// <summary>
	/// 魔力
	/// </summary>
	int magicAttack = -1;
	
	/// <summary>
	/// マナ
	/// </summary>
	int mp = -1;
};