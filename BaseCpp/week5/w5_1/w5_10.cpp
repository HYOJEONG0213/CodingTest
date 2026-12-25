#include <iostream>
using namespace std;

struct Wheel{
	int size;
	int radius;
};

class Car{
public:
	Car(float InVelocity, float InFual) : velocity(InVelocity), fuel(InFual){}
	void SetWheel(int idx, int size, int radius){
		wheel[idx].size = size;
		wheel[idx].radius = radius;
	}
	
	PrintData(){
		cout << "speed : " << velocity << "\n";
		cout << "fuel : " << fuel << "\n";
		for(int i = 0; i < 4; i++){
			cout << "wheel[" << i << "] : " << wheel[i].size << " " << wheel[i].radius << "\n";
		}
	}

private:
	Wheel wheel[4];
	float velocity;
	float fuel;	
};

int main(){
	Car ferai(200, 100);
	for(int i = 0; i < 4; i++)
		ferai.SetWheel(i, 5, 20);
	Car avante(100, 50);
	for(int i = 0; i < 4; i++)
		avante.SetWheel(i, 3, 20);
	
	ferai.PrintData();
	avante.PrintData();
	
}
