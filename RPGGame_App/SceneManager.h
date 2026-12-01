#pragma once

#include<iostream>
#include<memory>

class GameState;

class SceneManager
{
	std::unique_ptr<GameState>currentState;
	bool isRunning = true;
	float deltaTime = deltaTime;

public:
	SceneManager(std::unique_ptr<GameState>initialState);	//	コンストラクタ
	void ChangeState(std::unique_ptr<GameState>newState);	//	場面の変更
	void Update();	//	更新

};