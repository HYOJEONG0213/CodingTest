#include <iostream>
using namespace std;

class Person{
public:
	Person(const string inName) : mName(inName){
	}
	
	virtual void Introduce() = 0;
	string mName;
};

class Student : public Person{
public:
	Student(const string inName) : Person(inName){
	}
	void Introduce() override{
		cout << mName << " Student! \n";
	}
};

class Teacher : public Person{
public:
	Teacher(const string inName) : Person(inName){
	}
	void Introduce() override{
		cout << mName << " Teacher! \n";
	}
};


int main(){
	Student stu("Jisoo");
	Teacher tea("Minho");
	Person* members[] = { &stu, &tea };
	for (int i = 0; i < 2; ++i)
	{
	 	members[i]->Introduce();
	}
}
