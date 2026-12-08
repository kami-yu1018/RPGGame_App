#pragma once
#include <string>

class FieldModel
{
private:

	// Œ»İ‚ÌŠK‘w
	int floor;

	// Å‘åŠK‘wA“r’†‚Å•Ï‚í‚ç‚È‚¢‚æ‚¤‚Éconst‚Å’è‹`
	const int MAX_FLOOR = 10;

	bool isEncountered; // “G‚Æ‘˜‹ö‚µ‚½‚©‚Ç‚¤‚©‚Ìƒtƒ‰ƒO

	bool IsIdGoal; // ŠK‘w“¥”j”»’è‚Ìƒtƒ‰ƒO

public:

	// ‰Šú‰»
	void Initialize();

	// ƒ}ƒbƒvˆÚ“®ˆ—
	void move();

	// ŠK‘w“Ë”j”»’è
	bool IdGoal();

	// “GƒGƒ“ƒJƒEƒ“ƒg”»’è
	bool CheckEncounter();

	// Œ»İ‚ÌŠK‘w‚ğæ“¾
	int GetFloor();

};