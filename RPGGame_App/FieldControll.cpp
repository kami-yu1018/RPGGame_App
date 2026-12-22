#include"FieldControll.h"

void FieldControll::Init()
{
	// 最初にマップを描画する
	fieldView.DrawMap(fieldModel, 1, 1);

	IsMove = false;
	encount = false;
	map_level = 0;
}

void FieldControll::Update()
{
	int input = keyinput.ReadValidKey("WASD");

	// キーが押されたときに一つ先の座標を取得する
	if (IsMove == false)
	{
		if (input == 'W')
		{
			// 動くモードをオンにして
			IsMove = true;
			// 次に動きたい座標を取得
			inNextX = fieldModel.GetPlayerX();
			inNextY = fieldModel.GetPlayerY() - 1;
		}
		else if (input == 'S')
		{
			IsMove = true;
			inNextX = fieldModel.GetPlayerX();
			inNextY = fieldModel.GetPlayerY() + 1;
		}
		else if (input == 'A')
		{
			IsMove = true;
			inNextX = fieldModel.GetPlayerX() - 1;
			inNextY = fieldModel.GetPlayerY();
		}
		else if (input == 'D')
		{
			IsMove = true;
			inNextX = fieldModel.GetPlayerX() + 1;
			inNextY = fieldModel.GetPlayerY();
		}
	}

	// キーを押したらプレイヤーが動く
	if (IsMove == true && fieldModel.IsWall(inNextX, inNextY) == false)
	{
		// プレイヤーの座標を更新する
		fieldModel.SetPlayerX(inNextX);
		fieldModel.SetPlayerY(inNextY);
		// マップを更新して
		fieldView.DrawMap(fieldModel,inNextX, inNextY);
		// また動けるモードにする
		IsMove = false;

		// 動けた場合、もしついたところがゴールだったら階層突破とする
		if (fieldModel.GetMap(inNextX, inNextY) == 'G')
		{
			std::cout << "階層を踏破しました。" << std::endl;

			// 階層を次へ
			fieldModel.move();
			map_level++;

			// 先にプレイヤーをもとの位置に戻す
			fieldModel.SetPlayerX(1);
			fieldModel.SetPlayerY(1);

			// 次の移動計算用にも戻しておく
			inNextX = 1;
			inNextY = 1;

			// マップを更新して
			fieldView.DrawMap(fieldModel, fieldModel.GetPlayerX(), fieldModel.GetPlayerY());
			
		}
		else
		{
			// もし突破してなかったら、敵とエンカウントしたかみる
			// 敵にエンカウント判定
			if (fieldModel.CheckEncounter() == true)
			{
				std::cout << "敵と遭遇しました。" << std::endl;
				encount = true;
			}
		}
	}
	else if (IsMove == true)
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

bool FieldControll:: Encount()
{
	return encount;
}

int FieldControll::GetLevel()
{
	return map_level;
}