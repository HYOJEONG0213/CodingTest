#include <iostream>
using namespace std;

int idx, arr[8]={3,7,4,1,9,4,6,2};

void f(int here){
	if(here==0){
		cout << arr[0] << " ";
		return;
	}
	
	cout << arr[here] << " ";
	f(here-1);
	cout << arr[here] << " ";
}

int main(){
	cin >> idx;
	f(idx);
}
