#pragma once
#include "KeyInput.h"
#include "FealdModel.h"

// エンディングクラス
class Ending
{
private:
	// キー入力クラスのインスタンスを作成
	KeyInput key;
	char input = key.ReadValidKey("1");
	// フィールドモデルクラスのインスタンスを作成
	FealdModel feald;
	int floor = feald.GetFloor();
public:
	// 踏破階層を表示する
	void OnEnter();
	// 任意のキー入力でタイトル画面に遷移する
	// (InGameからResultへの遷移するための変数がまだ用意されていないので
	//  仮に変数 int mode としておいてます。わかり次第変数名の変更でも行ってください)
	void OnUpdate(int mode);
	// 終了処理
	void OnExit();
};