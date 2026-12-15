#include "Ending.h"

Ending::Ending(bool clear)
{
	// ˆø”‚ğó‚¯æ‚é
	Clear = clear;
}

void Ending::OnEnter()
{
	// “¥”jŠK‘w‚ğ•\¦‚·‚é
	std::cout << "‘æ" << floor << "ŠK‘w‚ğ“¥”j‚µ‚Ü‚µ‚½I\n";
}

void Ending::OnUpdate(int& mode)
{
	// ”CˆÓ‚ÌƒL[‚ª‰Ÿ‚³‚ê‚é‚Ü‚Å‘Ò‚Â
	_getch();

	// ƒ^ƒCƒgƒ‹‰æ–Ê‚É‘JˆÚ‚·‚éˆ—‚ğ‚±‚±‚É’Ç‰Á
}

void Ending::OnExit()
{
	// I—¹ˆ—
	// ‰æ–Ê‚Ì•¶š—ñ‚ğíœ‚·‚é
	std::system("cls");
}