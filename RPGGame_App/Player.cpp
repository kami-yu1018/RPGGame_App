#include "Player.h"
#include <algorithm>
#include <cstdlib>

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

bool Player::UseItem(const Item& item, Enemy* target = nullptr)
{
	switch (item.type)
	{
	case ItemType::HP_RECOVERY:

		if (item.value <= 0 || data.hp >= data.maxHp)
		{
			return false;
		}

		data.hp += std::min(item.value, data.maxHp - data.hp);
		return true;

	case ItemType::MP_RECOVERY:

		if (item.value <= 0)
		{
			return false;
		}
		data.mp += item.value;
		return true;

	case ItemType::GET_WEAPON:


	case ItemType::GET_MAGIC:


	case ItemType::GET_BUFF:
		if(attackBuffActive)
		{
			return false;
		}
		attackBuffActive = true;

	case ItemType::GET_DEBUFF:
		if (target == nullptr)
		{
			return false;
		}
		return target->ApplyDamageDebuff();
	}
	return false;
}

bool Player::Escape() const
{
	return std::rand() % 10 == 0;
};