#include "Title.h"
#include <iostream>
#include<conio.h>

#include"SceneManager.h"

/// <summary>
/// 初期化処理
/// </summary>
/// <param name="manger"></param>
void Title::OnEnter(SceneManager* manger)
{
	//	タイトルを表示
	std::cout << "ここにタイトルを表示\n";
}

/// <summary>
/// 更新処理
/// </summary>
/// <param name="manger"></param>
/// <param name="deltaTime"></param>
void Title::OnUpdate(SceneManager* manger,float deltaTime)
{
	//	任意のキー入力で次のシーンへ遷移
	if (_kbhit())
	{
		int ch = _getch();
		//	ここに遷移処理を入れる

		//	いったん動作確認のためテキストを表示させています
		std::cout << "次の画面へ遷移\n";
	}

}

/// <summary>
/// 終了処理
/// </summary>
/// <param name="manger"></param>
void Title::OnExit(SceneManager* manger)
{
	std::system("cls");
}

