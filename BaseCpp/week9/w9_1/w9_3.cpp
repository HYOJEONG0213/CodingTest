#include <iostream>
using namespace std;

class Employee{
public:
	Employee(string InName, int InIncome) : Name(InName), income(InIncome){
	}
	virtual int CalculateSalary() = 0;
	
	string Name;
	int income;
};

class Manager : public Employee{
public:
	Manager(string InName, int InIncome) : Employee(InName, InIncome){
	}
	
	int CalculateSalary() override{
		return income * 1.5;
	}
};

class Developer : public Employee{
public:
	Developer(string InName, int InIncome) : Employee(InName, InIncome){
	}
	
	int CalculateSalary() override{
		return income * 1.1;
	}
};


int main(){
	Manager m("Kim", 5000);
	Developer d("Lee", 3000);
	Employee* staff[] = { &m, &d };
	for (int i = 0; i < 2; ++i)
	{
		std::cout << staff[i]->CalculateSalary() << std::endl;
	}
}
