#include "InGame.h"
#include <iostream>

#include"SceneManager.h"
#include"Ending.h"

void InGame::OnEnter(SceneManager* manager)
{
	//	初期化処理
	inBattle = false;
	//	フィールド初期化
	field.Init();
}

void InGame::OnUpdate(SceneManager* manager, float deltaTime)
{
	if (!inBattle)
	{
		//	フィールド移動
		field.Update();
		
		//	敵に遭遇したらバトル開始
		if(field.Encount())
		{
			inBattle = true;
			//	バトル初期化
			battle.OnEnter();
		}
		//	エンディング画面へ移行
		if (field.GetLevel() == 10)
		{
			manager->ChangeState(std::make_unique<Ending>(field.GetLevel(),true));
		}
		
	}
	else
	{
		//	バトル更新処理
		battle.OnUpdate();
		//	バトル終了判定
		const int result = battle.BattleEnd();
		//	勝利したらフィールドへ戻る
		if (result == 2)
		{
			battle.OnExit();
			inBattle = false;
			
			std::system("cls");
			field.Update();

			std::cout << "勝利！\n";
		}
		//	敗北したらリザルト画面へ移行する
		else if (result == 1)
		{
			manager->ChangeState(std::make_unique<Ending>(field.GetLevel(),false));
		}
	}
}

void InGame::OnExit(SceneManager* manager)
{
	std::system("cls");
}