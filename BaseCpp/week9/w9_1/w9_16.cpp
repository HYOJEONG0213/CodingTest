#include <iostream>
using namespace std;

class Fighter{
public:
	Fighter(int inHp, int inStrong) : hp(inHp), strong(inStrong){
	}
	virtual void DealDamage() = 0;
	 
	int hp, strong;
};

class Swordman : public Fighter{
public:
	Swordman(int inHp, int inStrong) : Fighter(inHp, inStrong){
	}
	
	void DealDamage() override{
		cout << strong << ": Swordman \n";
	}
};

class Mage : public Fighter{
public:
	Mage(int inHp, int inStrong) : Fighter(inHp, inStrong){
	}
	
	void DealDamage() override{
		cout << strong << ": Mage \n";
	}
};

int main(){
	Swordman sw(100, 20);
	Mage mg(100, 30);
	Fighter* fighters[] = { &sw, &mg };
	for (int i = 0; i < 2; ++i)
	{
	 	fighters[i]->DealDamage();
	}
}
