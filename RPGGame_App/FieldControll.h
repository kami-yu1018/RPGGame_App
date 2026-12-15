#pragma once
#include"FieldModel.h"
#include"FieldView.h"

class FieldControll
{
private:

	// フィールドモデルのインスタンス
	FieldModel fieldModel;
	// フィールドビューのインスタンス
	FieldView fieldView;

public:

	// 初期化
	void Init();
	// 更新処理
	void Update();

	void Exit();
};