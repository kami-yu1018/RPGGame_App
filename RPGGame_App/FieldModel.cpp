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