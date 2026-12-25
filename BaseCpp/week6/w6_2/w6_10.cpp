#include <bits/stdc++.h>
using namespace std;

class Person{
public:
	Person(string InName, string InAddress, string InPhone, int InID, int InCash)  
	: name(InName), address(InAddress), phone(InPhone), ID(InID), cash(InCash){} 
	
	string getName() { 
		return name;
	}
	string getAddress(){
		return address;
	}
	string getPhone(){
		return phone;
	}
	int getID(){
		return ID;
	}
	int getCash(){
		return cash;
	}
	
private:
	string name;
	string address;
	string phone;
	int ID;
	int cash;
};

int main(){
	Person p1("±èÃ¶¼ö", "¼­¿ï½Ã", "010-1101-2202", 110, 1500);
	cout << p1.getName() << " " << p1.getAddress() << " " << p1.getPhone() <<" "
	<< p1.getID() << " " << p1.getCash();
}
