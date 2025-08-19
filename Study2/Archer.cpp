#include "Archer.h"

using namespace std;

void Archer::initStats()
{
    setjob_name("궁수");
    setlevel(1);
    setnickname(nickname);
    setHP2(100);
    setMP(80);
    setpower(45);
    setdefence(5);
    setaccuracy(90);
    setspeed(25);
}

void Archer::attack()
{
	cout << "Arrow attack!";
    cout << getdamage() << "의 피해를 주었다." << endl;
}

void Archer::givedamage(Player* player)
{
    Damage = (Power - player->getdefence()) / 3;

    if (Damage <= 0)
    {
        Damage = 1;
    }
}