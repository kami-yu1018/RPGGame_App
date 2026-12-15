#pragma once
#include"FieldModel.h"
#include"FieldView.h"
#include"KeyInput.h"
#include"SceneBase.h"
#include"GameState.h"

class SceneManager;

class FieldControll:public GameState
{
private:

	// プレイヤーが動くかどうかのフラグ
	bool IsMove = false;

	// プレイヤーが動く先の座標
	float inNextX = 0.0f;
	float inNextY = 0.0f;

	// フィールドモデルのインスタンス
	FieldModel fieldModel;
	// フィールドビューのインスタンス
	FieldView fieldView;
	// キー入力クラスのインスタンス
	KeyInput keyinput;

public:

	// 初期化
	void OnEnter(SceneManager* manager);
	// 更新処理
	void OnUpdate(SceneManager* manager,float deltaTime);

	void OnExit(SceneManager* manager);
};