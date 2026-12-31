#include <iostream>
using namespace std;

class Character{
public:
	Character(string InName) : mName(InName){
	}
	
	virtual void Attack()=0;
	string mName;
};

class Knight : public Character{
public:
	Knight(string InName) : Character(InName){
	}
	
	void Attack() override{
		cout << "slashes with sword!\n";
	}
};

class Mage : public Character{
public:
	Mage(string InName) : Character(InName){
	}
	
	void Attack() override{
		cout << "casts a spell! \n";
	}
};

int main(){
	Knight k("Arthur");
	Mage m2("Merlin");
	Character* party[] = { &k, &m2 };
	for (int i = 0; i < 2; ++i)
	{
		party[i]->Attack();
	}
}
