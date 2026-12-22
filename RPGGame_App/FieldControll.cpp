#include"FieldControll.h"

void FieldControll::OnEnter(SceneManager* manager)
{
	// 最初にマップを描画する
	fieldView.DrawMap(1, 1);

	IsMove = false;
}

void FieldControll::OnUpdate(SceneManager* manager, float deltaTime)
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
			inNextX = fieldModel.GetPlayerX() - 1;;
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
		fieldView.DrawMap(inNextX, inNextY);
		// また動けるモードにする
		IsMove = false;

		// 動けた場合、もしついたところがゴールだったら階層突破とする
		if (fieldModel.GetMap(inNextX, inNextY) == 'G')
		{
			fieldModel.Initialize();
			std::cout << "階層を踏破しました。" << std::endl;
		}
		else
		{
			// もし突破してなかったら、敵とエンカウントしたかみる
			// 敵にエンカウント判定
			if (fieldModel.CheckEncounter() == true)
			{
				std::cout << "敵と遭遇しました。" << std::endl;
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

void FieldControll::OnExit(SceneManager* manager)
{
}