#include "BattleView.h"

//　プレイヤーの名前を入力する関数
void BattleView::DrawText_PlayerSelect(std::string playerName)
{
	std::cout << "プレイヤーを選んでください" << std::endl << std::endl;

	std::cout << "１：スティーブ（剣士）" << std::endl;
	std::cout << "２：アレックス（魔法使い）" << std::endl;

	std::cout << "番号を入力してください：";

	int choice = 0;
	if(!(std::cin >> choice) || (choice != 1 && choice != 2))
	{
		std::cout << "１か２を入力してください" << std::endl << std::endl;
	}

	playerName = "スティーブ";
	if(choice == 2)
	{
		playerName = "アレックス";
	}

	std::cout << "あなたは" << playerName << "を選びました" << std::endl << std::endl;
}



// 戦闘コマンドを表示する関数
void BattleView::DrawText_Command(int player_ID)
{
	std::cout << "行動を選択してください" << std::endl << std::endl;

	switch (player_ID)
	{
	case 1:
		std::cout << "１：剣攻撃" << std::endl;
		break;

	case 2:
		std::cout << "１：魔法攻撃" << std::endl;
		break;
	}

	std::cout << "２：アイテム" << std::endl;
	std::cout << "３：逃げる" << std::endl;

	std::cout << "番号を入力してください：";
}


//　戦闘中のアクションを表示する関数
void BattleView::DrawText_Action(std::string playerName, int damage)
{
	std::cout << playerName << "の攻撃！" << std::endl;
	std::cout << "敵に " << damage << " のダメージを与えた！" << std::endl << std::endl;

	std::cout << "敵の攻撃！" << std::endl;
	std::cout << playerName << "は" << damage << " ダメージを受けた！" << std::endl << std::endl;
}


void BattleView::DrawText_ItemUse(std::string playerName, const Enemy& enemy, const Item& item)
{
	std::cout << playerName << "は" << item.name << "を使った！" << std::endl;

	switch (item.type)
	{
		case ItemType::HP_RECOVERY:
			std::cout << playerName << "のHPが" << item.value << "回復した！" << std::endl;
			break;
		case ItemType::MP_RECOVERY:
			std::cout << playerName << "のMPが" << item.value << "回復した！" << std::endl;
			break;
		case ItemType::GET_WEAPON:
			std::cout << playerName << "は新しい武器を手に入れた！" << std::endl;
			break;
		case ItemType::GET_MAGIC:
			std::cout << playerName << "は新しい魔法を手に入れた！" << std::endl;
			break;
		case ItemType::GET_BUFF:
			std::cout << playerName << "はバフを受けた！" << std::endl;
			break;
		case ItemType::GET_DEBUFF:
			std::cout << enemy.Data.name << "はデバフを受けた！" << std::endl;
			break;
	}
}

//　任意テキストを表示する関数
void BattleView::DrawText(std::string text)
{
	std::cout << text << std::endl;
}

//　プレイヤーが倒れたことを表示する関数
void BattleView::DrawText_Dead(std::string playerName)
{
	std::cout << playerName << "は倒れた..." << std::endl << std::endl;
}

//　敵が倒れたことを表示する関数
void BattleView::DrawText_EnemyDead(std::string enemyName)
{
	std::cout << enemyName << "は倒れた！" << std::endl << std::endl;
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