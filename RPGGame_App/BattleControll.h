#pragma once

#include "BattleModel.h"
#include "BattleView.h"
#include "KeyInput.h"

class BattleControll
{
    BattleModel model_{};
    BattleView view_;
    KeyInput keyInput_;

    Player* player_ = nullptr;
    Enemy* enemy_ = nullptr;
    bool finished_ = false;



public:
    // 呼び出し元は Exit() まで player と enemy を保持する。
    void Init(Player& player, Enemy& enemy);

    // 戦闘が終了したら true を返す。
    bool Update();

    void Exit();
};