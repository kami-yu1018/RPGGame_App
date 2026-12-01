#pragma once
#include <string>

class FealdModel
{
private:

	// Œ»İ‚ÌŠK‘w
	int floor;

	// Å‘åŠK‘wA“r’†‚Å•Ï‚í‚ç‚È‚¢‚æ‚¤‚Éconst‚Å’è‹`
	const int MAX_FLOOR = 10;

	// “G‚Ì–¼‘O
	std::string enemyName;

public:

	// ‰Šú‰»
	void Initialize();

	// ŠK‘w“¥”j”»’è
	void move();

	// “GƒGƒ“ƒJƒEƒ“ƒg”»’è
	void IdGoal();

	// ƒƒ\ƒbƒh
	void CheckEncounter(std::string name);

	// •`‰æ
	void Draw();

	// Œ»İ‚ÌŠK‘w‚ğæ“¾
	int GetFloor();

};