#pragma once

#include "BattleModel.h"
#include "BattleView.h"
#include "KeyInput.h"
#include "GameState.h"


class SceneManager;

class BattleControll:public GameState
{


    BattleModel model_;
    BattleView view_;
    KeyInput keyInput_;

   
    bool finished_ = false;

    int pID;

public:

    //  コンストラクタ
    BattleControll(int player_ID);

    void OnEnter(SceneManager* manger);

    void OnUpdate(SceneManager* manger, float deltaTime);

    // 戦闘が終了したら true を返す。
    bool Update();

    void OnExit(SceneManager*manager);
};
