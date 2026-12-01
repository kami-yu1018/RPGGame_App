#pragma once
#include <iostream>
#include "EnemyData.h"

// “G‚ÌƒNƒ‰ƒX
// “G‚Ìs“®‚âó‘Ô‚ğŠÇ—
class Enemy
{
public:

	EnemyData Data;

	Enemy(const EnemyData& data)
		: Data(data)
	{
	}

	void attack();

	void takeDamage(int damage);
};