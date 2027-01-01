#include <iostream>
using namespace std;

class MenuItem{
public:
	MenuItem(int inPay) : mPay(inPay){
	};
	virtual void PrintPrice() = 0;
	
	int mPay;
};

class Burger : public MenuItem{
public:
	Burger(int inPay) : MenuItem(inPay){
	};
	void PrintPrice() override{
		cout << "Burger : " << mPay << "\n";
	}
};

class Pizza : public MenuItem{
public:
	Pizza(int inPay) : MenuItem(inPay){
	};
	void PrintPrice() override{
		cout << "Pizza : " << mPay << "\n";
	}
};


int main(){
	Burger bur(5000);
	Pizza piz(8000);
	MenuItem* order[] = { &bur, &piz };
	for (int i = 0; i < 2; ++i)
	{
	 	order[i]->PrintPrice();
	}
}
