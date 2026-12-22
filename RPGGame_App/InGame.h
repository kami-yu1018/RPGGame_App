#pragma once

#include "SceneBase.h"
#include"GameState.h"

#include"FieldControll.h"
#include"BattleControll.h"


class SceneManager;

class InGame :public GameState
{
	FieldControll field;
	BattleControll battle;

	//	ƒoƒgƒ‹ó‘Ô‚©‚Ç‚¤‚©
	bool inBattle = false;

public:
	void OnEnter(SceneManager* manager);
	void OnUpdate(SceneManager* manager, float deltaTime) ;
	void OnExit(SceneManager* manager);
};
