#include "BattleView.h"

//　プレイヤーの名前を入力する関数
void BattleView::DrawText_Command(char playerName)
{
	std::cout << "プレイヤーの名前はどうする？" << std::endl << std::endl;

	std::cout << "プレイヤーの名前を入力してください: ";
	std::cin >> playerName;

	std::cout << "プレイヤーの名前は " << playerName << " です。" << std::endl << std::endl;
}

//　戦闘中のアクションを表示する関数
void BattleView::DrawText_Action(char playerName, int damage)
{
	std::cout << playerName << "の攻撃！" << std::endl;
	std::cout << "敵に " << damage << " のダメージを与えた！" << std::endl << std::endl;

	std::cout << "敵の攻撃！" << std::endl;
	std::cout << playerName << "は" << damage << " ダメージを受けた！" << std::endl << std::endl;

	std::cout << playerName << "はアイテムを使用した" << std::endl;
}

//　任意テキストを表示する関数
void BattleView::DrawText(char text)
{
	std::cout << text << std::endl;
}

//　プレイヤーが倒れたことを表示する関数
void BattleView::DrawText_Dead(char playerName)
{
	std::cout << playerName << "は倒れた..." << std::endl << std::endl;
}

//　戦闘結果を表示する関数
void BattleView::DrawText_BattleResult(bool isPlayerAlive, bool isEnemyAlive)
{
	if (isPlayerAlive && !isEnemyAlive)
	{
		std::cout << "プレイヤーの勝利！" << std::endl;
	}
	else if (!isPlayerAlive && isEnemyAlive)
	{
		std::cout << "敵の勝利！" << std::endl;
	}
}