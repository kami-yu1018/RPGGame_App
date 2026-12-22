#include "Title.h"
#include <iostream>
#include<conio.h>

#include"SceneManager.h"
#include"FieldControll.h"
#include "Player.h"
#include "PlayerSelect.h"
#include "Factory.h"

/// <summary>
/// 初期化処理
/// </summary>
/// <param name="manger"></param>
void Title::OnEnter(SceneManager* manager)
{
	//	タイトルを表示
	std::cout << "ここにタイトルを表示\n";
}

/// <summary>
/// 更新処理
/// </summary>
/// <param name="manger"></param>
/// <param name="deltaTime"></param>
void Title::OnUpdate(SceneManager* manager,float deltaTime)
{
	//	任意のキー入力で次のシーンへ遷移
	if (_kbhit())
	{
		return;
	}
		
	int ch = _getch();
	
	PlayerSelect playerSelect;
	int playerID = 0;

	std::cout << "プレイヤーを選択してください。\n";
	std::cout << "1. 剣士\n";
	std::cout << "2. 魔法使い\n";

	//	プレイヤー選択
	if (!playerSelect.SelectPlayer(playerID))
	{
		std::cout << "任意のキーを押して、もう一度選んでください。\n";
		return;
	}

	std::unique_ptr<Player> player(Factory::CreatePlayer(playerID));

	if (!player)
    {
        std::cout << "プレイヤーデータが見つかりませんでした。\n";
        return;
    }

	//	ここに遷移処理を入れる
	manager->ChangeState(std::make_unique<FieldControll>());

}

/// <summary>
/// 終了処理
/// </summary>
/// <param name="manger"></param>
void Title::OnExit(SceneManager* manager)
{
	std::system("cls");
}

