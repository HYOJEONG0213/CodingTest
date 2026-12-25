#include <bits/stdc++.h>
using namespace std;

char cardList[11];
int arr[111];

int main(){
	for(int i = 0; i < 11; i++){
		cin >> cardList[i];
		arr[cardList[i]]++;
	}
	
	int cnt = 0;
	for(int i = 'A'; i <= 'Z'; i++){
		if(arr[i]>0) cnt++;
	}
	
	cout << cnt;
}
