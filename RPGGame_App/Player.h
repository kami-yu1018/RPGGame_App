#pragma once
#include <iostream>
#include <string>
#include "PlayerData.h"
#include "Item.h"
#include "Enemy.h"

/// <summary>
/// プレイヤークラス
/// </summary>
class Player
{
public:

	/// <summary>
	/// インスタンス生成
	/// </summary>
	PlayerData data;

	/// <summary>
	/// コンストラクタ
	/// </summary>
	Player();

	/// <summary>
	/// 剣攻撃
	/// </summary>
	void SwordAttack();

	/// <summary>
	/// 魔法攻撃
	/// </summary>
	void MagicAttack();

	/// <summary>
	/// ダメージを受ける
	/// </summary>
	/// <param name="damage">受けるダメージ量</param>
	void TakeDamage(int damage);

	/// <summary>
	/// アイテムを使用する
	/// </summary>
	bool UseItem(const Item& item, Enemy* target = nullptr);

	/// <summary>
	/// 回避
	/// </summary>
	bool Escape() const;

private:

	/// <summary>
	/// 攻撃バフが有効かどうか
	/// </summary>
	bool attackBuffActive = false;
};