#pragma once
#include <iostream>
#include <conio.h>  // _getch() を使うために追加
#include "FealdModel.h"

// エンディングクラス
class Ending
{
private:
	// フィールドモデルクラスのインスタンスを作成
	FealdModel feald;
	int floor = feald.GetFloor();

	// クリアしたか否か
	bool Clear;
public:
	// コンストラクタ
	Ending(bool clear);

	// 踏破階層を表示する
	void OnEnter();
	// 任意のキー入力でタイトル画面に遷移する
	// (InGameからResultへの遷移するための変数がまだ用意されていないので
	//  仮に変数 int mode としておいてます。わかり次第変数名の変更でも行ってください)
	void OnUpdate(int& mode);
	// 終了処理
	void OnExit();
};