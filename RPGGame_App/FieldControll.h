#pragma once
#include"FieldModel.h"
#include"FieldView.h"
#include"KeyInput.h"

class FieldControll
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
	
	bool encount;	//	エンカウントしているかどうか
	int map_level = 0;

public:

	// 初期化
	void Init();
	// 更新処理
	void Update();

	void Exit();

	bool Encount();
	int GetLevel();
};