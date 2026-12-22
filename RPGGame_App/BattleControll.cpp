#include "BattleControll.h"


#include <string>

BattleControll::BattleControll(int player_ID)
{
    pID = player_ID;
    model_.PlayerInit(pID);
}
void BattleControll::OnEnter()
{
    model_.EnemyInit();
}

void BattleControll::OnUpdate()
{
    std::unique_ptr<Player>player_;
    player_ = std::make_unique<Player>(model_.GetPlayer(pID));
    std::unique_ptr<Enemy>enemy_;
    enemy_ = std::make_unique<Enemy>(model_.GetEnemy());

    if (player_ == nullptr)
    {
        return;
    }

    if (finished_)
    {
        return;
    }

    if (!model_.PlayerDead() && !model_.EnemyDead())
    {
        if (keyInput_.keyinput() != '1')
        {
            return;
        }

        model_.Act();

        view_.DrawText("–¡•û‚ÌHPF" + std::to_string(player_->data.hp));
        view_.DrawText("“G‚ÌHPF" + std::to_string(enemy_->Data.hp));
    }

    const bool playerDead = model_.PlayerDead();
    const bool enemyDead = model_.EnemyDead();

    if (!playerDead && !enemyDead)
    {
        return;
    }

    if (playerDead)
    {
        view_.DrawText_Dead(player_->data.name);
        battleState = 1;
    }

    if (enemyDead)
    {
        view_.DrawText_EnemyDead(enemy_->Data.name);
        battleState = 2;
    }

    view_.DrawText_BattleResult(!playerDead, !enemyDead);
    finished_ = true;

   

}

void BattleControll::OnExit()
{
    model_.End();
    finished_ = false;
}

int BattleControll::BattleEnd()
{
    return battleState;
}