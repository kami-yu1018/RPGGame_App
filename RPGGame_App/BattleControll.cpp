#include "BattleControll.h"
#include"SceneManager.h"

#include <string>

BattleControll::BattleControll(int player_ID)
{
    pID = player_ID;
    model_.PlayerInit(pID);
}
void BattleControll::OnEnter(SceneManager* manager)
{
    model_.EnemyInit();
}


//bool BattleControll::Update()
//{
//    if (player_ == nullptr)
//    {
//        return false;
//    }
//
//    if (finished_)
//    {
//        return true;
//    }
//
//    if (!model_.PlayerDead() && !model_.EnemyDead())
//    {
//        if (keyInput_.keyinput() != '1')
//        {
//            return false;
//        }
//
//        model_.Act();
//
//        view_.DrawText("–¡•û‚ÌHPF" + std::to_string(player_->data.hp));
//        view_.DrawText("“G‚ÌHPF" + std::to_string(enemy_->Data.hp));
//    }
//
//    const bool playerDead = model_.PlayerDead();
//    const bool enemyDead = model_.EnemyDead();
//
//    if (!playerDead && !enemyDead)
//    {
//        return false;
//    }
//
//    if (playerDead)
//    {
//        view_.DrawText_Dead(player_->data.name);
//    }
//
//    if (enemyDead)
//    {
//        view_.DrawText_EnemyDead(enemy_->Data.name);
//    }
//
//    view_.DrawText_BattleResult(!playerDead, !enemyDead);
//    finished_ = true;
//    return true;
//}

void BattleControll::OnUpdate(SceneManager* manager,float deltaTime)
{
    std::unique_ptr<Player>player_;
    player_ = std::make_unique<Player>(model_.GetPlayer(pID));
    std::unique_ptr<Enemy>enemy_;
    enemy_ = std::make_unique<Enemy>(model_.GetEnemy());

   /* if (player_ == nullptr)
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
    }

    if (enemyDead)
    {
        view_.DrawText_EnemyDead(enemy_->Data.name);
    }

    view_.DrawText_BattleResult(!playerDead, !enemyDead);
    finished_ = true;*/

    std::cout << player_->data.name;

}

void BattleControll::OnExit(SceneManager*manager)
{
    model_.End();
    finished_ = false;
}