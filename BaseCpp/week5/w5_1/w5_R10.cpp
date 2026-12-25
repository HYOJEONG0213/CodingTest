// -----------------
// 복습하면 좋을듯! 
// -----------------

#include <bits/stdc++.h>
using namespace std;

struct Name{
public: 
	Name() = default;
	Name(const char * InFirstName){
		strcpy(firstName, InFirstName);
	}
	const char * PrintInfo(){
		return firstName;
	}
	
private:
	char firstName[20];
	char lastName[20];
};

struct Point{
	int x;
	int y;
};

class Weapon{
public:
	void SetName(Name InName){
		name = InName;
	}
	const char* PrintInfo(){
		return name.PrintInfo() ;
	}	
private:
	Name name;
};

class Player{
public:
	Player(const Name &InName, int InHp, const Name &InWeaponName){
		name = InName;
		hp = InHp;
		weapon.SetName(InWeaponName);
	}
	
	void PrintInfo(){
		cout << name.PrintInfo() << "\n hp: " << hp << "\n" << "weapon: " << weapon.PrintInfo() << "\n";
	}
		
private:
	Weapon weapon;
	int hp;	
	Name name;
	Point position;	
};

int main(){
	Player p1("warriot", 200, Name("sword"));
	Player p2("archer", 100, Name("bow"));
	
	p1.PrintInfo();
	p2.PrintInfo();
}
