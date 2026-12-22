#pragma once
#include"FieldModel.h"

class FieldView
{
	FieldModel fieldmodel; // フィールドモデルのインスタンス

public:

	// マップ描画
	void DrawMap(const FieldModel& model, int playerX,int playerY);

	// 階層突破の描画	

};