#include "BattleModel.h"

// 初期化処理
void BattleModel::Init(Player* player, Enemy* enemy)
{
	player = player;
	enemy = enemy;
}

// 行動処理
void BattleModel::Act()
{
    // 戦闘が始まっていない、またはどちらかが倒れている
    if (player == nullptr || enemy == nullptr ||
        PlayerDead() || EnemyDead())
    {
        return;
    }

    // プレイヤーの通常攻撃
    //enemy->TakeDamage(player->data.attack);

    // 敵が生きていれば反撃する
    if (!EnemyDead())
    {
        player->TakeDamage(enemy->Data.atk);
    }
}

//　プレイヤー生死判定
bool BattleModel::PlayerDead()
{
    return 0;
}

//　敵生死判定
bool BattleModel::EnemyDead()
{
    return 0;
}

// 戦闘終了処理
void BattleModel::End()
{

}