#include <iostream>
using namespace std;

string arr;
int a;

void removeIdx(int idx){
	for(int i = idx; i < arr.size(); i++){
		arr[i] = arr[i+1];
	}
	arr[arr.size()-1] = '\0';
	
	for(int i = 0 ; i < arr.size(); i++) cout << arr[i];
}

int main(){
	cin >> arr >> a;
	removeIdx(a);
	
}
