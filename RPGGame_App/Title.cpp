#include "Title.h"
#include <iostream>
#include<conio.h>

#include"SceneManager.h"
#include"FieldControll.h"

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
		int ch = _getch();
		//	ここに遷移処理を入れる
		manager->ChangeState(std::make_unique<FieldControll>());
	}

}

/// <summary>
/// 終了処理
/// </summary>
/// <param name="manger"></param>
void Title::OnExit(SceneManager* manager)
{
	std::system("cls");
}

