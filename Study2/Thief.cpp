#include "Thief.h"

using namespace std;

void Thief::initStats()
{
    setjob_name("도적");
    setlevel(1);
    setnickname(nickname);
    setHP2(100);
    setMP(80);
    setpower(50);
    setdefence(5);
    setaccuracy(80);
    setspeed(35);
}

void Thief::attack()
{
	cout << "speed attack!";
    cout << getdamage() << "의 피해를 주었다." << endl;
}

void Thief::givedamage(Player* player)
{
    Damage = (Power - player->getdefence()) / 5;

    if (Damage <= 0)
    {
        Damage = 1;
    }
}