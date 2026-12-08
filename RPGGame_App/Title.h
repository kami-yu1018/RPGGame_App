#pragma once

#include "SceneBase.h"
#include"GameState.h"

class SceneManager;

class Title : public GameState
{
public:
	void OnEnter(SceneManager* manager);						//	‰Šú‰»ˆ—
	void OnUpdate(SceneManager* manager, float deltaTime);		//	XVˆ—
	void OnExit(SceneManager* manger);							//	I—¹ˆ—
};