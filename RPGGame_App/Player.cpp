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
	std::cout << data.name << "はアイテムを使用した！" << std::endl;
	std::cout << "HPが50回復した！" << std::endl << std::endl;

	data.hp += 50;

	if (data.hp > 100)
	{
		data.hp = 100;
	}
};

void Player::Escape()
{
	//　回避率10％
	int num = rand() % 10;

	if (num == 0)
	{
		std::cout << data.name << "は攻撃を回避した！" << std::endl;
	}
};