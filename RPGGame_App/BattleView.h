#pragma once
#include <iostream>
#include "Player.h"
#include "Enemy.h"
#include "Item.h"
#include "SceneBase.h"

class BattleView
{
public:

	void DrawText_PlayerSelect(std::string playerName);
	void DrawText_Action(std::string playerName, int damage);
	void DrawText_ItemUse(std::string playerName, const Enemy& enemy, const Item& item);
	void DrawText(std::string text);
	void DrawText_Dead(std::string playerName);
	void DrawText_EnemyDead(std::string enemyName);
	void DrawText_BattleResult(bool isPlayerAlive, bool isEnemyAlive);
	void DrawText_Command(int player_ID);

};