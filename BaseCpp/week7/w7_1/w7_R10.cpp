#include <bits/stdc++.h>
using namespace std;

class Tower{
public:
	Tower(int InHeight=0) : Height(InHeight){	}
	
	int GetHeight(){ 
		return Height;
	}

private:
	int Height;
};

int main(){
	Tower myTower;
	Tower seoulTower(100);
	cout << "높이는 " << myTower.GetHeight() << "미터" << endl;
	cout << "높이는 " << seoulTower.GetHeight() << "미터" << endl;
	return 0;
}
