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

	int playerX = 1;
	int playerY = 1;

public:

	// ƒ}ƒbƒv•`‰æ
	void DrawMap();
};