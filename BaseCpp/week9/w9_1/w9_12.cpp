#include <iostream>
using namespace std;

class Pet{
public:
	Pet(string InName) : Name(InName){
	}
	
	virtual void Vaccinate() = 0;
	
	string Name;
};

class Bird : public Pet{
public:
	Bird(string InName) : Pet(InName){
	}
	
	void Vaccinate() override{
		cout << "Bird Vaccin\n"; 
	}
};

class Dog : public Pet{
public:
	Dog(string InName) : Pet(InName){
	}
	
	void Vaccinate() override{
		cout << "Dog Vaccin\n"; 
	}
};

int main(){
	Dog d3("Bori");
	Bird b2("Chirpy");
	Pet* pets[] = { &d3, &b2 };
	for (int i = 0; i < 2; ++i)
	{
		pets[i]->Vaccinate();
	}
}
