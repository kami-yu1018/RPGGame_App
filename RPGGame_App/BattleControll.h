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

public:

    //  コンストラクタ
    BattleControll(int player_ID);

    void OnEnter();

    void OnUpdate();

    void OnExit();
};
