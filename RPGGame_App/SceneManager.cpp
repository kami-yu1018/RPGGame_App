#include "SceneManager.h"
#include"GameState.h"

//	コンストラクタ作動時にcurrentStateを初期化することでChangeStateを呼び出す必要をなくす
SceneManager::SceneManager(std::unique_ptr<GameState>initialState)
	:isRunning(true),gameTime(0.0f),currentState(std::move(initialState))
{
	currentState->OnEnter(this);
}

//	次のステート移行時、使用する
void SceneManager::ChangeState(std::unique_ptr<GameState>newState)
{
	currentState->OnExit(this);				//	終了処理
	currentState = std::move(newState);		//	新しいステートを変換にムーブ
	currentState->OnEnter(this);			//	初期化処理
}

//	更新処理
void SceneManager::Update(float deltaTime)
{
	gameTime += deltaTime;	//	前回の時間からどれくらいたっているか（デルタタイム）を加算
	if (currentState)
	{
		currentState->OnUpdate(this, deltaTime);
	}
}