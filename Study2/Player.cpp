#include "Player.h"

using namespace std;

void Player::printPlayerStatus()
{
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "직업: " << job_name << endl;
    cout << "Lv. " << Level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << Power << endl;
    cout << "방어력: " << Defence << endl;
    cout << "정확도: " << Accuracy << endl;
    cout << "속도: " << Speed << endl;
    cout << "------------------------------------" << endl;
}

void Player::setjob_name(string job)
{
    job_name = job;
}

void Player::setnickname(string name)
{
    nickname = name;
}

bool Player::setHP(int hp)
{
    return hp > 0;
}

void Player::setMP(int mp)
{
    MP = mp;
}

void Player::setpower(int power)
{
    Power = power;
}

void Player::setdefence(int defence)
{
    Defence = defence;
}

void Player::setaccuracy(int accuracy)
{
    Accuracy = accuracy;
}

void Player::setspeed(int speed)
{
    Speed = speed;
}

void Player::setlevel(int level)
{
    Level = level;
}

int Player::getdefence()
{
    return Defence;
}

int Player::getpower()
{
    return Power;
}

int Player::getHP()
{
    return HP;
}

void Player::setHP2(int hp)
{
    HP = hp;
}

int Player::getdamage()
{
    return Damage;
}

string Player::getname()
{
    return nickname;
}