#pragma once
#include "FieldModel.h"
#include "KeyInput.h"
#include "GameState.h"

class SceneManager;

class Result : public GameState
{
private:
	// インスタンス
	FieldModel floor;
	KeyInput key;

	// 現在の階層
	int Floor = floor.GetFloor();
	
	// １・２キーが入力されたら
	char input = key.ReadValidKey("12");

public:
	void OnEnter(SceneManager* manager);					// 文字
	void OnUpdate(SceneManager* manager, float deltaTime);	// キー入力
	void OnExit(SceneManager* manager);						// 終了処理
};