#include"FieldView.h"
#include <iostream>

void FieldView::DrawMap()
{
	std::cout << "Œ»Ý‚ÌŠK‘w‚ð•`‰æ‚µ‚Ü‚·B" << std::endl;

    // ƒ}ƒbƒv•`‰æˆ—
    for (int y = 0; y < 6; y++)
    {
        for (int x = 0; x < 10; x++)
        {
            map[playerY][playerX] = 'P';

            std::cout << map[y][x];
        }
        std::cout << std::endl;
    }
}