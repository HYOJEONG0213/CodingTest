#include <iostream>
using namespace std;

class Vehicle{
public:
	virtual void Move() = 0;
};

class Bus : public Vehicle{
public:
	void Move() override{
		cout << "Bus Move \n";
	}
};

class Train : public Vehicle{
public:
	void Move() override{
		cout << "Train Move \n";
	}
};

int main(){
	Bus bus;
	Train train;
	Vehicle* vehicles[] = { &bus, &train };
	for (int i = 0; i < 2; ++i)
	{
		vehicles[i]->Move();
	}
}
