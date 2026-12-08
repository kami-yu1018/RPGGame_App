#include "SceneManager.h"
#include"GameState.h"

//	コンストラクタ作動時にcurrentStateを初期化することでChangeStateを呼び出す必要をなくす
SceneManager::SceneManager(std::unique_ptr<GameState>initialState)
	:isRunning(true),deltaTime(0.0f),currentState(std::move(initialState))
{
	
}

//	次のステート医光寺、使用する
void SceneManager::ChangeState(std::unique_ptr<GameState>newState)
{

}

//	更新処理
void SceneManager::Update()
{

}