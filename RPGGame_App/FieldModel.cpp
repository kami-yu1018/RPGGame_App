#include"FieldModel.h"
#include <iostream>

// ‰Šú‰»
void FieldModel::Initialize()
{
    // Å‰‚ÌŠK‘w‚ğ1ŠK‚É‚·‚é
    floor = 1;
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
    return IsIdGoal;
}

// “GƒGƒ“ƒJƒEƒ“ƒg”»’è
bool FieldModel::CheckEncounter()
{
    return isEncountered;
}

// Œ»İ‚ÌŠK‘w‚ğæ“¾
int FieldModel::GetFloor()
{
    return floor;
}