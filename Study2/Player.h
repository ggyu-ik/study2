#pragma once
#include <iostream>
#include <string>

class Player
{
protected:

	std::string job_name;
	std::string nickname;
	int Level;
	int HP;
	int MP;
	int Power;
	int Defence;
	int Accuracy;
	int Speed;
	int Damage;

public:

	virtual void initStats() {};
	virtual void attack() = 0;
	virtual void attack(Player* player) {};

	int getpower();
	int getdefence();
	int getHP();
	int getdamage();
	std::string getname();

	virtual void printPlayerStatus();
	virtual void setjob_name(std::string job);
	virtual void setnickname(std::string name);
	virtual bool setHP(int hp);
	virtual void setHP2(int hp);
	virtual void setMP(int mp);
	virtual void setpower(int power);
	virtual void setdefence(int defence);
	virtual void setaccuracy(int accuracy);
	virtual void setspeed(int speed);
	virtual void setlevel(int level);

	virtual void givedamage(Player* player) {};
};