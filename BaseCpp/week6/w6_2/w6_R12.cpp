#include <iostream>
#include "time.h"
using namespace std;

class Time{
public:
	Time(int InHour, int InMinute, int InSecond) 
			: hour_(InHour), minute_(InMinute), second_(InSecond){};
	
	Time operator+(const Time &other) const{ 
		int s = second_ + other.second_;
		int m = minute_ + other.minute_;
		int h = hour_ + other.hour_;
		
		m += (s / 60);
		s %= 60;
		
		h += (m / 60);
		m %= 60;
		
		h %= 12;
		
		return Time(h, m, s);
	}
	
	void Print(){
		cout << hour_ << ":" << minute_ << ":" << second_ << "\n"; 
	}
	
private:
	int hour_;
	int minute_;
	int second_;
};


int main(){
	Time time1(4, 50, 40);
	Time time2(3, 40, 30);
	Time time3 = time1 + time2;
	
	time1.Print();
	time2.Print();
	time3.Print();
}
