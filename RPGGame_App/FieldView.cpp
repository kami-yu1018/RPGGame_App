#include"FieldView.h"
#include <iostream>

void FieldView::DrawMap(int playerX, int playerY)
{
    // 最初に全部クリア
    std::system("cls");

	std::cout << "現在の階層を描画します。" << std::endl;

    // マップ描画処理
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