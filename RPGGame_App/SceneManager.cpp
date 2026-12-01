#include "SceneManager.h"



void SceneManager::Init()
{
	select_scene = TITLE;

	title.Init();
	menu.Init();
	inGame.Init();
	result.Init();
}

void SceneManager::Update()
{
	switch (select_scene)
	{
	case TITLE:
		title.Update();
		if(keyInput.PushEnterKey()){
			ChangeScene(MENU);
		}
		break;
	case MENU:
		menu.Update();
		if (keyInput.PushEnterKey()) {
			ChangeScene(INGAME);
		}
		break;
	case INGAME:
		inGame.Update();
		if (keyInput.PushEnterKey()) {
			ChangeScene(RESULT);
		}
		break;
	case RESULT:
		result.Update();
		if (keyInput.PushEnterKey()) {
			ChangeScene(TITLE);
		}
		break;
	default:
		break;
	}


}

void SceneManager::Draw()
{
	switch (select_scene)
	{
	case TITLE:
		title.Draw();
		break;
	case MENU:
		menu.Draw();
		break;
	case INGAME:
		inGame.Draw();
		break;
	case RESULT:
		result.Draw();
		break;
	default:
		break;
	}
}

void SceneManager::ChangeScene(SceneType scene)
{
	select_scene = scene;
}

void SceneManager::Exit()
{
}