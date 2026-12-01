#pragma once

#include<algorithm>
#include<random>

struct DamageResult
{
	int damage;
	bool eversionRate;
};

class Calculate
{
public:
	inline DamageResult CalculateDamage(int actATK, float eversionRate, int targetDEF);

};

