#pragma once

class SceneManager;

//	状態規定クラス（純粋仮想クラス）
class GameState
{
public:
	virtual ~GameState() = default;
	virtual void OnEnter(SceneManager* manager) = 0;
	virtual void OnUpdate(SceneManager* manager, float deltaTime) = 0;
	virtual void OnExit(SceneManager* manager) = 0;

};