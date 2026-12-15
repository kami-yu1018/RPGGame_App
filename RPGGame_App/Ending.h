#pragma once
#include "GameState.h"
#include <iostream>
#include <conio.h>  // _getch() を使うために追加

class SceneManager;

// エンディングクラス
class Ending:public GameState
{
private:
	// 階層
	int Floor;

	// クリアしたか否か
	bool Clear;
public:
	// コンストラクタ
	Ending(bool clear, int floor);

	// 踏破階層を表示する
	void OnEnter(SceneManager* manager);
	// 任意のキー入力でタイトル画面に遷移する
	void OnUpdate(SceneManager* manager, float deltaTime);
	// 終了処理
	void OnExit(SceneManager* manager);
};