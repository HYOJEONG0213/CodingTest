#include <iostream>
using namespace std;

class TaxPayer{
public:
	TaxPayer(string inName, int inIncome): mName(inName), mIncome(inIncome){
	}
	virtual void CalculateTax() = 0;
	
	string mName;
	int mIncome;
};

class Employee : public TaxPayer{
public:
	Employee(string inName, int inIncome): TaxPayer(inName, inIncome){
	}
	void CalculateTax() override{
		cout << mIncome * 0.1 << "\n";
	}
};


class Freelancer : public TaxPayer{
public:
	Freelancer(string inName,int inIncome): TaxPayer(inName, inIncome){
	}
	void CalculateTax() override{
		cout << mIncome * 0.2 << "\n";
	}
};

int main(){
	Employee emp("Kim", 5000);
	Freelancer fr("Lee", 3000);
	TaxPayer* people[] = { &emp, &fr };
	for (int i = 0; i < 2; ++i)
	{
		people[i]->CalculateTax();
	}

}
