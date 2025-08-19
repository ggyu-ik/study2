#include "Monster.h"

using namespace std;

Monster::Monster(std::string name)
{
	nickname = name;
	setHP2(50);
	setpower(30);
	setdefence(10);
	setspeed(10);
}

void Monster::attack()
{
	cout << "몬스터가 공격했다." << endl;
	cout << "플레이어에게" << getdamage() << "의 피해를 주었다." << endl;
}

void Monster::givedamage(Player* player)
{
	Damage = Power - player->getdefence();
	if (Damage <= 0)
	{
		Damage = 1;
	}
}