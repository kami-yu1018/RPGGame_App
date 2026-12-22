#include "Result.h"
#include "Title.h"
#include "Menu.h"
#include <iostream>

void Result::OnEnter(SceneManager* manager)
{
	if (Floor == 10)	// 階層をすべてクリアした場合
	{
		std::cout << "" << std::endl;
	}
	else  // 階層途中でゲームオーバーになった場合
	{
		std::cout << "ゲームオーバー" << std::endl;
		std::cout << "第" << Floor << "階層まで踏破しました！" << std::endl;
	}

	// １・２キーで任意の画面に移行する
	std::cout << std::endl;
	std::cout << "1.タイトルに戻る" << std::endl;
	std::cout << "2.メニューに戻る" << std::endl;
}

void Result::OnUpdate(SceneManager* manager, float deltaTime)
{
	// キー入力
	if (input == '1') {	// タイトルに戻る
		// タイトル画面に遷移する処理をここに追加
		manager->ChangeState(std::make_unique<Title>());
	}
	else if (input == '2') {	// メニューに戻る
		// メニュー画面に遷移する処理をここに追加
		manager->ChangeState(std::make_unique<Menu>());
	}
}

void Result::OnExit(SceneManager* manager)
{
	// 画面の文字列を削除する
	std::system("cls");
}