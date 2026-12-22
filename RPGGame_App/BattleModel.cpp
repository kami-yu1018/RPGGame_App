#include "BattleModel.h"
#include "Calculate.h"

#include"Factory.h"


void BattleModel::PlayerInit(int player_ID)
{
    player_ .reset(Factory::CreatePlayer(player_ID));
}

void BattleModel::EnemyInit()
{
    int enemyKindRand = rand() % 9;

    enemy_.reset(Factory::CreateEnemy(enemyKindRand + 1));

}

//　アイテム使用処理
bool BattleModel::UseItem(const Item& item)
{
    if (player_ == nullptr || enemy_ == nullptr ||
        PlayerDead() || EnemyDead())
    {
        return false;
    }

	//　デバフアイテムを使用する場合、すでにデバフが適用されている場合は使用できない
    if (item.type == ItemType::GET_DEBUFF)
    {
        if (!enemy_->ApplyDamageDebuff())
        {
            return false;
        }
		//　デバフアイテムを使用する場合、敵にデバフを適用する
        enemyDamageDebuff = true;

        return true;
    }

	//　プレイヤーがアイテムを使用する
    return player_->UseItem(item, enemy_.get());
}

// 行動処理
void BattleModel::Act()
{
    if (player_ == nullptr || enemy_ == nullptr ||
        PlayerDead() || EnemyDead())
    {
        return;
    }

    Calculate calculator;

    // プレイヤーが敵を攻撃する
    const DamageResult playerAttack = calculator.CalculateDamage(
        player_->data.atk,
        enemy_->Data.eva / 100.0f,
        0
    );

	//　敵が回避しなかった場合はダメージを与える
    if (!playerAttack.eversionRate)
    {
        int damage = playerAttack.damage;

		//　敵にデバフが適用されている場合はダメージを1.5倍にする
        if (enemyDamageDebuff)
        {
            damage += damage / 2;
        }

        enemy_->Data.hp = std::max(0, enemy_->Data.hp - damage);
    }

	//　プレイヤーが敵を倒した場合は反撃しない
    if (EnemyDead())
    {
        return;
    }

    // 敵がプレイヤーに反撃する
    const DamageResult enemyAttack = calculator.CalculateDamage(
        enemy_->Data.atk,
        0.10f,
        0
    );

	//　敵が回避しなかった場合はダメージを与える
    if (!enemyAttack.eversionRate)
    {
        player_->data.hp = std::max(
            0, player_->data.hp - enemyAttack.damage
        );
    }
}

//　プレイヤー生死判定
bool BattleModel::PlayerDead()
{
    return player_ != nullptr && player_->data.hp <= 0;
}

//　敵生死判定
bool BattleModel::EnemyDead()
{
    return enemy_ != nullptr && enemy_->Data.hp <= 0;
}

// 戦闘終了処理
void BattleModel::End()
{
    player_ = nullptr;
    enemy_ = nullptr;
    enemyDamageDebuff = false;
}

Player BattleModel::GetPlayer(int player_ID)
{
    return *player_;
}

Enemy BattleModel::GetEnemy()
{
    return *enemy_;
}