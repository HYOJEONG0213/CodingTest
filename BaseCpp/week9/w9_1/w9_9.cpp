#include <iostream>
using namespace std;

class Exercise{
public:
	Exercise(int InTime) : mTime(InTime){
	};
	virtual void PrintCalories()=0;
	
	int mTime;
};

class Running : public Exercise{
public:
	Running(int InTime) : Exercise(InTime){
	};
	void PrintCalories() override{
		cout << mTime * 10 << "\n";
	}
};

class Cycling : public Exercise{
public:
	Cycling(int InTime) : Exercise(InTime){
	};
	void PrintCalories() override{
		cout << mTime * 6 << "\n";
	}
};

int main(){
	Running run(30);
	Cycling cyc(60);
	Exercise* logs[] = { &run, &cyc };
	for (int i = 0; i < 2; ++i)
	{
		logs[i]->PrintCalories();
	}
}
