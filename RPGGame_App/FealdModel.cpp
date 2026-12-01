#include"FealdModel.h"
#include <iostream>

// 初期化
void FealdModel::Initialize()
{
    // 最初の階層を1階にする
    floor = 1;
}

// 階層踏破判定
void FealdModel::move()
{
    // 10階に到達していたら移動しない
    if (floor >= MAX_FLOOR)
    {
        return;
    }

    // 次の階層へ進む
    floor++;
}

// 敵エンカウント判定
void FealdModel::IdGoal()
{
    // 10階に到達したか確認
    if (floor == MAX_FLOOR)
    {
        std::cout << "ダンジョン最深部に到達した！\n";
    }
}

// メソッド
void FealdModel::CheckEncounter(std::string name)
{
    enemyName = name;
}

// 描画
void FealdModel::Draw()
{
    std::cout << "第 " << floor << " 階層に到着！\n";
    std::cout << "敵の " << enemyName << " が現れた！\n";
}

// 現在の階層を取得
int FealdModel::GetFloor()
{
    return floor;
}