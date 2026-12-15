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
            if (x == playerX && y == playerY)
            {
                std::cout << 'P';   // プレイヤーの位置だけP
            }
            else
            {
                std::cout << fieldmodel.GetMap(x,y);   // それ以外は元のマップ
            }
        }
        std::cout << std::endl;
    }
}