#include "BattleControll.h"

#include <string>

void BattleControll::Init(Player& player, Enemy& enemy)
{
    player_ = &player;
    enemy_ = &enemy;
    finished_ = false;

    model_.Init(player_, enemy_);
    view_.DrawText(std::string(enemy_->Data.name) + "‚ªŒ»‚ê‚½I");
    view_.DrawText("1FUŒ‚");
}

bool BattleControll::Update()
{
    if (player_ == nullptr)
    {
        return false;
    }

    if (finished_)
    {
        return true;
    }

    if (!model_.PlayerDead() && !model_.EnemyDead())
    {
        if (keyInput_.keyinput() != '1')
        {
            return false;
        }

        model_.Act();

        view_.DrawText("–¡•û‚ÌHPF" + std::to_string(player_->data.hp));
        view_.DrawText("“G‚ÌHPF" + std::to_string(enemy_->Data.hp));
    }

    const bool playerDead = model_.PlayerDead();
    const bool enemyDead = model_.EnemyDead();

    if (!playerDead && !enemyDead)
    {
        return false;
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
    finished_ = true;
    return true;
}

void BattleControll::Exit()
{
    model_.End();
    player_ = nullptr;
    enemy_ = nullptr;
    finished_ = false;
}