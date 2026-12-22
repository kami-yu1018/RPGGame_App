#include "InGame.h"
#include <iostream>

#include"SceneManager.h"
#include"Result.h"

void InGame::OnEnter(SceneManager* manager)
{
	//	初期化処理
	inBattle = false;
	//	フィールド初期化

}

void InGame::OnUpdate(SceneManager* manager, float deltaTime)
{
	if (!inBattle)
	{
		//	フィールド移動
		
		//	敵に遭遇したらバトル開始
		{
			inBattle = true;
			//	バトル初期化
		}
		//	エンディング画面へ移行
		
	}
	else
	{
		//	バトル更新処理

		//	バトル終了判定

		//	勝利したらフィールドへ戻る

		//	敗北したらリザルト画面へ移行する
	}
}

void InGame::OnEnter(SceneManager* manager)
{

}