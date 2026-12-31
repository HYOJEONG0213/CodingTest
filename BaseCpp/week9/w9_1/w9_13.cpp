#include <iostream>
using namespace std;

class Device{
public:
	Device(string InName) : mName(InName){
	}
	
	virtual void PowerOn() = 0;
	string mName;
};

class Laptop : public Device{
public:
	Laptop(string InName) : Device(InName){
	};
	void PowerOn() override{
		cout << "Laptop PowerOn \n";
	}
};

class Tablet : public Device{
public:
	Tablet(string InName) : Device(InName){
	};
	void PowerOn() override{
		cout << "Tablet PowerOn \n";
	}
};


int main(){
	Laptop l("Lenovo");
	Tablet t("iPad");
	Device* gadgets[] = { &l, &t };
	for (int i = 0; i < 2; ++i)
	{
		gadgets[i]->PowerOn();
	}
}
