#pragma once

#include "SceneBase.h"
#include "KeyInput.h"
#include "InGame.h"
#include "Title.h"
#include "Menu.h"
#include "Result.h"

class SceneManager : public SceneBase
{
private:
		//シーンタイプ
	enum  SceneType
		{
			TITLE,
			MENU,
			INGAME,
			RESULT,
		};
		SceneType select_scene; //現在のシーンタイプ

		Title title; //タイトルシーン
		Menu menu; //メニューシーン
		InGame inGame; //ゲームシーン
		Result result; //リザルトシーン
		KeyInput keyInput; //キー入力クラス


public:
		//初期化
	void Init() ;
	//更新
	void Update() ;
	//描画
	void Draw() ;

	//シーン切り替え
	void ChangeScene(SceneType scene);


	//終了処理
	void Exit() ;

};
