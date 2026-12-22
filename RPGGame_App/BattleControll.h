#pragma once

#include "BattleModel.h"
#include "BattleView.h"
#include "KeyInput.h"





class BattleControll
{


    BattleModel model_;
    BattleView view_;
    KeyInput keyInput_;

   
    bool finished_ = false;

    int pID;


    // コマンド選択処理
    bool SelectCommand();

    // HP表示処理
    void DrawHP();

    // 戦闘終了判定
    void CheckBattleEnd();

public:

    //  コンストラクタ
    BattleControll(int player_ID);

    void OnEnter();

    void OnUpdate();

    void OnExit();

    // 戦闘終了状態の取得
    bool IsFinished() const;
};
