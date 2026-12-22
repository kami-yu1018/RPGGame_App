#pragma once

#include<iostream>
#include<memory>
#include "Player.h"

class GameState;

class SceneManager
{
	std::unique_ptr<GameState>currentState;
	bool isRunning;
	float gameTime;

public:
	SceneManager(std::unique_ptr<GameState>initialState);	//	コンストラクタ
	void ChangeState(std::unique_ptr<GameState>newState);	//	場面の変更
	void Update(float deltaTime);	//	更新

};