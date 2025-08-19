#pragma once
#include "Player.h"

class Monster:public Player
{
public:

	Monster(std::string name);

	virtual void attack() override;
	virtual void givedamage(Player* player) override;
};