#include"FieldControll.h"

void FieldControll::Init()
{
	// 最初にマップを描画する
	fieldView.DrawMap(2, 2);
}

void FieldControll::Update()
{
	int input = keyinput.ReadValidKey("wasd");

	// キーが押されたときに一つ先の座標を取得する
	if (IsMove == false)
	{
		if (input == 'w')
		{
			IsMove = true;
			inNextX = fieldModel.GetPlayerX();
			inNextY = fieldModel.GetPlayerY() - 1;
		}
		else if (input == 's')
		{
			IsMove = true;
			inNextX = fieldModel.GetPlayerX();
			inNextY = fieldModel.GetPlayerY() + 1;
		}
		else if (input == 'a')
		{
			IsMove = true;
			inNextX = fieldModel.GetPlayerX() - 1;;
			inNextY = fieldModel.GetPlayerY();
		}
		else if (input == 'd')
		{
			IsMove = true;
			inNextX = fieldModel.GetPlayerX() + 1;
			inNextY = fieldModel.GetPlayerY();
		}
	}

	// キーを押したらプレイヤーが動く
	if (IsMove == true && fieldModel.IsWall(inNextX, inNextY) == false)
	{
		fieldView.DrawMap(inNextX, inNextY);
		fieldModel.SetPlayerX(inNextX);
		fieldModel.SetPlayerY(inNextY);
		IsMove = false;
	}
	else
	{
		// 先が壁だった場合動かさずに先の座標も元に戻す
		inNextX = fieldModel.GetPlayerX();
		inNextY = fieldModel.GetPlayerY();
		IsMove = false;
	}
}

void FieldControll::Exit()
{
}