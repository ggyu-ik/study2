#include "Magician.h"

using namespace std;

void Magician::initStats()
{
    setjob_name("마법사");
    setlevel(1);
    setnickname(nickname);
    setHP2(100);
    setMP(300);
    setpower(60);
    setdefence(5);
    setaccuracy(75);
    setspeed(15);
}

void Magician::attack()
{
	cout << "Magic attack!";
    cout << getdamage() << "의 피해를 주었다." << endl;
}

void Magician::givedamage(Player* player)
{
    Damage = Power - player->getdefence();

    if (Damage <= 0)
    {
        Damage = 1;
    }
}