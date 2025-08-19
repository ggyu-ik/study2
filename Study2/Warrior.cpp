#include "Warrior.h"

using namespace std;

void Warrior::initStats()
{
    setjob_name("전사");
    setlevel(1);
    setnickname(nickname);
    setHP2(50);
    setMP(50);
    setpower(50);
    setdefence(20);
    setaccuracy(5);
    setspeed(5);
}
void Warrior::attack()
{
    cout << "Slash attack!" << endl;
    cout << getdamage() << "의 피해를 주었다." << endl;
}

void Warrior::givedamage(Player* player)
{
    Damage = Power - player->getdefence();

    if (Damage <= 0)
    {
        Damage = 1;
    }
}