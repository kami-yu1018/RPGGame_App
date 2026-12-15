#include"FieldModel.h"


// 初期化
void FieldModel::Initialize()
{
    // 最初の階層を1階にする
    floor = 1;
    
    // 敵と会う確率
    isEncoun = 20;

    // 乱数の種を今の時刻にする（起動ごとに順番が変わる）
    srand((unsigned int)time(nullptr));
}

// マップ移動処理
void FieldModel::move()
{
    // 10階に到達していたら移動しない
    if (floor >= MAX_FLOOR)
    {
        return;
    }

    // 次の階層へ進む
    floor++;
}

// 階層踏破判定
bool FieldModel::IdGoal()
{
    isEncoun = 20;

    return IsIdGoal;
}

// 敵エンカウント判定
bool FieldModel::CheckEncounter()
{
    return rand() % 100 < isEncoun;
}

// 現在の階層を取得
int FieldModel::GetFloor()
{
    return floor;
}

// 動く先が壁か判断する
bool FieldModel::IsWall(int x, int y)const
{
    if (x < 0 || x >= 10 || y < 0 || y >= 6) return true;
    return map[y][x] == '*';
}

// マップを外に出す
char FieldModel::GetMap(int x, int y)const
{
    return map[y][x];
}

// プレイヤーの座標を外に出す
float FieldModel::GetPlayerX()const
{
    return playerX;
}
float FieldModel::GetPlayerY()const
{
    return playerY;
}

// 座標を更新する
float FieldModel::SetPlayerX(float x)
{
    playerX = x;
	return playerX;
}
float FieldModel::SetPlayerY(float y)
{
	playerY = y;
	return playerY;
}