#include "Ending.h"
#include"Title.h"
#include"SceneManager.h"

#include<conio.h>

Ending::Ending(bool clear, int floor)
{
	// ˆø”‚ğó‚¯æ‚é
	Clear = clear;
	Floor = floor;
}

// “¥”jŠK‘w‚ğ•\¦‚·‚é
void Ending::OnEnter(SceneManager* manager)
{
	std::cout << "‘æ" << Floor << "ŠK‘w‚ğ“¥”j‚µ‚Ü‚µ‚½I\n";
}

void Ending::OnUpdate(SceneManager* manager, float deltaTime)
{
	// ”CˆÓ‚ÌƒL[‚ª‰Ÿ‚³‚ê‚é‚Ü‚Å‘Ò‚Â
	int ch = _getch();

	// ƒ^ƒCƒgƒ‹‰æ–Ê‚É‘JˆÚ‚·‚éˆ—‚ğ‚±‚±‚É’Ç‰Á
	if (ch)
	{
		manager->ChangeState(std::make_unique<Title>());
	}
	
}

// I—¹ˆ—
void Ending::OnExit(SceneManager* manager)
{
	// ‰æ–Ê‚Ì•¶š—ñ‚ğíœ‚·‚é
	std::system("cls");
}