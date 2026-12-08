#pragma once
#include <iostream>
#include "Player.h"
#include "Enemy.h"
#include "Item.h"
#include "SceneBase.h"

class BattleView
{
public:

	void DrawText_Command(char playerName);
	void DrawText_Action(char playerName, int damage);
	void DrawText(char text);
	void DrawText_Dead(char playerName);
	void DrawText_BattleResult(bool isPlayerAlive, bool isEnemyAlive);
};