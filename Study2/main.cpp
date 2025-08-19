#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"
#include "Monster.h"

using namespace std;
// 메인 함수
int main()
{
	Warrior wa;
	Archer ar;
	Magician ma;
	Thief th;

	Player* player[4] = {&wa, &ar, &ma, &th}; // Player 타입의 포인터 배열 선언

	Player* job = nullptr;
	Player* monster = new Monster("슬라임"); // 몬스터의 이름은 슬라임

	int job_choice;
	string name;

	cout << "이름을 입력하세요." << endl;
	cin >> name;

	cout << "1.전사 2.궁수 3.마법사 4.도적" << endl << "직업 선택: ";

	cin >> job_choice;
	
	if (job_choice >= 1 && job_choice <= 4)
	{
		job = player[job_choice - 1];
	}
	else
	{
		cout << "잘못된 입력입니다.";
		return 0;
	}
	
	if (job != nullptr)
	{
		job->setnickname(name);
		job->initStats();
		job->printPlayerStatus();
	}

	int choice = 0;

	int Player_hp = job->getHP();
	int Monster_hp = monster->getHP();

	while (choice < 3)
	{
		cout << "행동을 고르세요. 1. 플레이어가 공격 2. 슬라임이 공격" << endl;

		cin >> choice;

		switch (choice)
		{

		case 1: // 플레이어가 몬스터를 공격했을 때

			if (job == player[1]) // 직업이 궁수라면
			{
				for (int i = 0; i < 3; i++)
				{
					job->givedamage(monster);
					Monster_hp = monster->getHP() - job->getdamage();
					monster->setHP2(Monster_hp);

					job->attack();
				}
			}
			else if (job == player[3]) // 직업이 도적이라면
			{
				for (int i = 0; i < 5; i++)
				{
					job->givedamage(monster);
					Monster_hp = monster->getHP() - job->getdamage();
					monster->setHP2(Monster_hp);

					job->attack();
				}
			}
			else if (job == player[0] || job == player[2]) // 직업이 전사, 마법사라면
			{
				job->givedamage(monster);
				Monster_hp = monster->getHP() - job->getdamage();
				monster->setHP2(Monster_hp);

				job->attack();
			}
			if (monster->setHP(Monster_hp)) // 몬스터 생존 여부 판단
				{
					cout << monster->getname() <<"의 남은 HP: " << Monster_hp << endl;
				}
				else
				{
					cout << monster->getname() << "을(를) 처치했습니다. 플레이어의 승리입니다." << endl;
					return 0;
				}
				
			break;

		case 2: // 슬라임이 플레이어를 공격했을 때
			
			monster->givedamage(job);

			if (job->setHP(Player_hp))
			{
				Player_hp = job->getHP() - monster->getdamage();
				job->setHP2(Player_hp);

				if (job->setHP(Player_hp)) // 플레이어 생존 여부 판단
				{
					monster->attack();
					cout << "플레이어의 남은 HP: " << Player_hp << endl;
				}
				else
				{
					Player_hp = 0;
					cout << "플레이어의 HP: " << Player_hp << endl;
					cout << monster->getname() << "의 승리입니다." << endl;
					return 0;
				}
			}
			break;
		}
	}
}