#pragma once
#include <iostream>
#include <string>
#include "PlayerData.h"

/// <summary>
/// プレイヤークラス
/// </summary>
class Player
{
public:

	PlayerData data;

	/// <summary>
	/// 剣攻撃
	/// </summary>
	void SwordAttack();

	/// <summary>
	/// 魔法攻撃
	/// </summary>
	void MagicAttack();

	/// <summary>
	/// アイテムを使用する
	/// </summary>
	void UseItem();
};