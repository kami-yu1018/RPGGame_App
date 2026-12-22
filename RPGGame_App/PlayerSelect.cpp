#include "PlayerSelect.h"

bool PlayerSelect::SelectPlayer(int& playerID)
{
	//　プレイヤーの選択を取得
	int choice;
	std::cin >> choice;

	//　選択に応じてプレイヤーを設定
	switch (choice)
	{
	case 1:
		playerID = 1; //　スティーブ（剣）
		break;

	case 2:
		playerID = 2; //　アレックス(魔法)
		break;

	default:
		return false; //　無効な選択の場合はfalseを返す
	}

	return true; //　有効な選択の場合はtrueを返す
}