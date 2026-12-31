#include <iostream>
using namespace std;

class Animal{
public:
	Animal(const string InName) : mName(InName){
	}
	
	virtual void Speak(){
		cout << mName << "\n";
	}
	
	string mName;
};

class Dog : public Animal{
public:
	Dog(const string InName) : Animal(InName){
	}
	
	void Speak() override{
		cout << mName << " ";
		cout << "barks!\n";
	}
};

class Cat : public Animal{
public:	
	Cat(const string InName) : Animal(InName){
	}
	
	void Speak() override{
		cout << mName << " ";
		cout << "meows!\n";
	}
};

int main(){
	Dog d1("Baekgu");
	Cat c1("Nabi");
	Animal* animals[] = { &d1, &c1 };
	for (int i = 0; i < 2; ++i)
	{
	animals[i]->Speak();
	}
}
