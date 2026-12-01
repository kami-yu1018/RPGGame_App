#include "Calculate.h"

inline DamageResult Calculate::CalculateDamage(int actATK, float eversionRate, int targetDEF)
{
	//	先に回避率を計算し、回避された場合はダメージを０にする
	static std::random_device seed;		// 乱数シードの作成
	static std::mt19937 engine(seed());	// 乱数生成器の作成
	static std::uniform_real_distribution<float>random(0.0f, 1.0f);		//	0.0～1.0の範囲で乱数を生成

	const bool isEversion = random(engine) < eversionRate;	//	回避率を計算
	
	//	回避された場合はダメージを０にする
	if (isEversion)
	{
		return { 0,true };
	}
	else
	{
		//	回避されなかった場合はダメージを計算する
		int damage = std::max(1, actATK - targetDEF);	//	ダメージ計算（最低でも１以上）
		return { damage,false };
	}

}
/*
使い方
関数呼び出し時、引数に（攻撃側の攻撃力、ターゲットの回避率、ターゲットの防御力）を入れる
ダメージ計算の結果、ダメージと回避されたかどうかの情報を返す
*/