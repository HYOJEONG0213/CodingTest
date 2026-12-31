#include <iostream>
using namespace std;

class Unit{
public:
	Unit(string inName) : mName(inName){
	}
	int GetPos(){
		return pos;
	}
	
	virtual void Move() = 0;
	string mName;
	int pos = 0;
};

class Warrior : public Unit{
public:
	Warrior(string inName) : Unit(inName){
	}
	
	void Move() override{
		pos += 1;
	}
};

class Archer : public Unit{
public:
	Archer(string inName) : Unit(inName){
	}
	
	void Move() override{
		pos += 2;
	}
};

int main(){
	Warrior w("Thor");
	Archer a("Robin");
	Unit* units[] = { &w, &a };
	for (int i = 0; i < 2; ++i)
	{
		units[i]->Move();
		cout << units[i]->GetPos() << " ";
	}
}
