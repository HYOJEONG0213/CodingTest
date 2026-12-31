#include <iostream>
using namespace std;

class LibraryItem{
public:
	LibraryItem(string InName) : Name(InName){
	}
	virtual void PrintInfo() = 0;
	
	string Name;
};

class Book : public LibraryItem{
public:
	Book(string InName) : LibraryItem(InName){
	};
	
	void PrintInfo() override{
		cout << Name << "\n";
	}
};

class DVD : public LibraryItem{
public:
	DVD(string InName) : LibraryItem(InName){
	};
	
	void PrintInfo() override{
		cout << Name << "\n";
	}
};

int main(){
	Book b("C++ Guide");
	DVD d2("Inception");
	LibraryItem* items[] = { &b, &d2 };
	for (int i = 0; i < 2; ++i)
	{
		items[i]->PrintInfo();
	}
}
