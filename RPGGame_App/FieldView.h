#pragma once
#include"FieldModel.h"

class FieldView
{
    char map[6][11] =
    {
        "**********",
        "*  *G    *",
        "*  * **  *",
        "*     *  *",
        "*** *    *",
        "**********"
    };

public:

	// ƒ}ƒbƒv•`‰æ
	void DrawMap(int playerX,int playerY);

};