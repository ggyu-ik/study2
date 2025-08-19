#pragma once
#include "Player.h"

class Archer:public Player
{
public:

	virtual void attack() override;
	virtual void initStats() override;
	virtual void givedamage(Player* player) override;
};