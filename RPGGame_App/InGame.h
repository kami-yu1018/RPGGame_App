#pragma once

#include "SceneBase.h"
#include"FieldControll.h"

class SceneManager;

class InGame :public GameState
{
	FieldControll field;

	//	ƒoƒgƒ‹ó‘Ô‚©‚Ç‚¤‚©
	bool inBattle = false;

public:
	void OnEnter(SceneManager* manager)override;
	void OnUpdate(SceneManager* manager, float deltaTime) override;
	void OnExit(SceneManager* manager)override;
};
