#include <bits/stdc++.h>
using namespace std;

int arr[10];

int f(int num){
	if(num == 0){
		return arr[num];
	}
	
	return arr[num] + f(num-1);
}


int main(){
	int a;
	cin >> a;
	for(int i = 0; i < a; i++){
		cin >> arr[i];
	}
	cout << f(a);
}
