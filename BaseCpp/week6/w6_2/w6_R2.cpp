#include <iostream>
using namespace std;

int arr[6], table[10];

int main(){
	for(int i = 0 ; i < 6; i++) {
		cin>> arr[i];
		table[arr[i]]++;
	}
	
	for(int i = 1; i< 10; i++){
		if(table[i]>=2){
			cout << "도플갱어 발견";
			return 0;
		}
	}
	
	cout << "미발견";
}
