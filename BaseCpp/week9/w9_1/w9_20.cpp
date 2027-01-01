#include <iostream>
using namespace std;

class Workout{
public:
	Workout(int inCnt) : cnt(inCnt){
	}
	virtual void Show() = 0;
	
	int cnt;
};

class Pushup : public Workout{
public:
	Pushup(int inCnt) : Workout(inCnt){
	}
	void Show() override{
		cout << "Pushup : "<< cnt << "\n"; 
	}
};

class Squat : public Workout{
public:
	Squat(int inCnt) : Workout(inCnt){
	}
	void Show() override{
		cout << "Squat : "<< cnt << "\n"; 
	}
};


int main(){
	Pushup pu(20);
	Squat sq(30);
	Workout* program[] = { &pu, &sq };
	for (int i = 0; i < 2; ++i)
	{
	 	program[i]->Show();
	}

}
