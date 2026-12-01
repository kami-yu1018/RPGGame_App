#include "Enemy.h"

// 敵の攻撃
void Enemy::attack()
{
	std::cout << Data.name << "の攻撃！" << std::endl;
	std::cout << Data.atk << "ダメージを与えた！" << std::endl;
}

// 敵がダメージを受ける
void Enemy::takeDamage(int damage)
{
	std::cout << Data.name << "は" << damage << "ダメージを受けた！" << std::endl;

	if (Data.hp <= 0)
	{
		Data.hp = 0;
	}
}