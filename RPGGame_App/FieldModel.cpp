#include"FieldModel.h"
#include<random>

// ‰Šú‰»
void FieldModel::Initialize()
{
    // Å‰‚ÌŠK‘w‚ğ1ŠK‚É‚·‚é
    floor = 1;
    
    // “G‚Æ‰ï‚¤Šm—¦
    isEncoun = 20;
}

// ƒ}ƒbƒvˆÚ“®ˆ—
void FieldModel::move()
{
    // 10ŠK‚É“’B‚µ‚Ä‚¢‚½‚çˆÚ“®‚µ‚È‚¢
    if (floor >= MAX_FLOOR)
    {
        return;
    }

    // Ÿ‚ÌŠK‘w‚Öi‚Ş
    floor++;

	char input = key.ReadValidKey("WASD");

    if(input == 'W') 
    {
        // ã‚ÉˆÚ“®
        isEncoun += 5;
    } else if(input == 'A') {
        // ¶‚ÉˆÚ“®
        isEncoun += 5;
    } else if(input == 'S') {
        // ‰º‚ÉˆÚ“®
        isEncoun += 5;
    } else if(input == 'D') {
        // ‰E‚ÉˆÚ“®
        isEncoun += 5;
	}
   
}

// ŠK‘w“¥”j”»’è
bool FieldModel::IdGoal()
{
    isEncoun = 20;

    return IsIdGoal;
}

// “GƒGƒ“ƒJƒEƒ“ƒg”»’è
bool FieldModel::CheckEncounter()
{
    return rand() % 100 < isEncoun;
}

// Œ»İ‚ÌŠK‘w‚ğæ“¾
int FieldModel::GetFloor()
{
    return floor;
}