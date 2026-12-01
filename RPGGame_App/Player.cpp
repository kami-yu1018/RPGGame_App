#include "Player.h"

Player::Player() {};

void Player::SwordAttack()
{
	std::cout << data.name << "の剣攻撃！" << std::endl;
	std::cout << data.attack << "ダメージ与えた！" << std::endl;
};

void Player::MagicAttack()
{
	std::cout << data.name << "の魔法攻撃！" << std::endl;
	std::cout << data.magicAttack << "ダメージ与えた！" << std::endl;
};

void Player::TakeDamage(int damage)
{
	std::cout << data.name << "は" << damage << "のダメージを受けた！" << std::endl;
	
	data.hp -= damage;

	if (data.hp < 0)
	{
		data.hp = 0;
	}
};

void Player::UseItem()
{
    // 最大HPまで、あといくつ回復できるか
    int canheal = data.maxHp - data.hp;
    if (canheal <= 0)
    {
        return;
    }

    int heal = 50;
    if (heal > canheal)
    {
        heal = canheal;
    }

    data.hp += heal;

    std::cout << data.name << "はアイテムを使用した！\n";
    std::cout << "HPが" << heal << "回復した！\n";
}

bool Player::Escape() const
{
	return std::rand() % 10 == 0;
};