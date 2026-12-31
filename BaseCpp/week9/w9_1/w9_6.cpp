#include <iostream>
using namespace std;

class SmartDevice{
public: 
	virtual void Execute(string command);
};

class SmartLight : public SmartDevice{
public:
	void Execute(string command) override{
		cout << "Light ÄÑÁü";
	}
};

class SmartSpeaker : public SmartDevice{
public:
	void Execute(string command) override{
		cout << "Speaker ÄÑÁü";
	}
};

int main(){
	SmartLight sl;
	SmartSpeaker ss;
	SmartDevice* devices[] = { &sl, &ss };
	for (int i = 0; i < 2; ++i)
	{
		devices[i]->Execute("turn on");
	}
}
