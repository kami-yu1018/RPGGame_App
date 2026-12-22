#include "BattleControll.h"


#include <string>

BattleControll::BattleControll(int player_ID)
{
    pID = player_ID;
    
}
void BattleControll::OnEnter()
{

    //プレイヤー生成
    model_.PlayerInit(pID);
    //敵の生成
    model_.EnemyInit();
   

    // 敵の出現メッセージ
    view_.DrawText(
        std::string(model_.GetEnemy().Data.name) + "が現れた！"
    );

    //HP表示
    DrawHP;


}

void BattleControll::OnUpdate()
{
    // 戦闘終了済みなら処理しない
    if (finished_)
    {
        return;
    }

    // コマンド選択
    if (!SelectCommand())
    {
        return;
    }

    // 行動後のHP表示
    DrawHP();

    // 戦闘終了判定
    CheckBattleEnd();
}

// コマンド選択処理
bool BattleControll::SelectCommand()
{
    // コマンド表示
    view_.DrawText_Command(pID);

    // キー入力
    char command = keyInput_.ReadValidKey("12");

    switch (command)
    {
    case '1':

        // 攻撃処理
        model_.Act();

        return true;

    case '2':

        // アイテム使用処理
        view_.DrawText("アイテム選択は未実装です");

        return false;
    }

    return false;
}

// HP表示処理
void BattleControll::DrawHP()
{
    const auto player = model_.GetPlayer(pID);
    const auto enemy = model_.GetEnemy();

    view_.DrawText(
        "味方のHP：" + std::to_string(player.data.hp)
    );

    view_.DrawText(
        "敵のHP：" + std::to_string(enemy.Data.hp)
    );
   

}



// 戦闘終了判定
void BattleControll::CheckBattleEnd()
{
    const bool playerDead = model_.PlayerDead();
    const bool enemyDead = model_.EnemyDead();

    // 両者が生存している場合は戦闘継続
    if (!playerDead && !enemyDead)
    {
        return;
    }

    // プレイヤー死亡
    if (playerDead)
    {
        view_.DrawText_Dead(
            model_.GetPlayer(pID).data.name
        );
    }

    // 敵死亡
    if (enemyDead)
    {
        view_.DrawText_EnemyDead(
            model_.GetEnemy().Data.name
        );
    }

    // 戦闘結果表示
    view_.DrawText_BattleResult(!playerDead, !enemyDead);

    // 戦闘終了
    finished_ = true;
}


// 戦闘終了状態の取得
bool BattleControll::IsFinished() const
{
    return finished_;
}

void BattleControll::OnExit()
{
    model_.End();
    finished_ = false;
}