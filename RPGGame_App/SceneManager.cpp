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
	
}

void SceneManager::Draw()
{
	
}

void SceneManager::ChangeScene(SceneType scene)
{
	select_scene = scene;
}

void SceneManager::Exit()
{
}