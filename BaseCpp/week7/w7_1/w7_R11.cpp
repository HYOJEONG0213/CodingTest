#include <bits/stdc++.h>
using namespace std;

class Person{
public:
	Person(string InName, string InTel) : name(InName), tel(InTel){	};
	
	string GetName() {
		return name;
	}
	
	string GetTel(){
		return tel;
	}

private:
	string name;
	string tel;
};


int main(){
	Person person("Amy", "01012345678");
	cout << person.GetName() << " " << person.GetTel();
}
