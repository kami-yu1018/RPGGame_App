#pragma once

class FealdModel
{
private:

	// 現在の階層
	int floor;

	// 最大階層、途中で変わらないようにconstで定義
	const int MAX_FLOOR = 10;

public:

	// 初期化
	void Initialize();

	// 階層踏破判定
	void move();

	// 敵エンカウント判定
	void IdGoal();

	// メソッド
	void CheckEncounter();

};