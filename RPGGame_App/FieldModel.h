#pragma once
#include"KeyInput.h"

class FieldModel
{
private:

	// 現在の階層
	int floor;

	// 最大階層、途中で変わらないようにconstで定義
	const int MAX_FLOOR = 10;

	int isEncoun = 70; // 敵と遭遇したかどうかのフラグ

	bool IsIdGoal; // 階層踏破判定のフラグ

	KeyInput key; // キー入力クラスのインスタンス

public:

	// 初期化
	void Initialize();

	// マップ移動処理
	void move();

	// 階層突破判定
	bool IdGoal();

	// 敵エンカウント判定
	bool CheckEncounter();

	// 現在の階層を取得
	int GetFloor();

};