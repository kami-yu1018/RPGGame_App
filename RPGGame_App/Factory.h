#pragma once

class Enemy;
class Player;

class Factory
{
	static const EnemyData EnemyTable[];
	static const PlayerData PlayerTable[];
	static const int EnemyTableSize;
	static const int PlayerTableSize;

public:
	static Enemy* CreateEnemy(int ID);
	static Player* CreatePlayer(int ID);
};

