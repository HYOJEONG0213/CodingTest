#include <iostream>
using namespace std;

class ArtWork{
public:
	ArtWork(string inName) : mName(inName){
	}
	virtual void Display() = 0;
	
 	string mName;
};

class Painting : public ArtWork{
public: 
	Painting(string inName) : ArtWork(inName){
	}
	void Display() override{
		cout << "Painting : " << mName << "\n ";
	}
};

class Sculpture : public ArtWork{
public:
	Sculpture(string inName) : ArtWork(inName){
	}
	void Display() override{
		cout << "Sculpture : " << mName << "\n ";
	}
};

int main(){
	Painting p2("Mona Lisa");
	Sculpture s2("David");
	ArtWork* gallery[] = { &p2, &s2 };
	for (int i = 0; i < 2; ++i)
	{
	 	gallery[i]->Display();
	}

}
