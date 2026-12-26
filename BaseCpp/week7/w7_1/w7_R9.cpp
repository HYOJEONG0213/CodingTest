#include <bits/stdc++.h>
using namespace std;

int arr[4][5] = {3,5,4,2,5,3,3,3,2,1,3,2,6,7,8,9,1,1,3,2}, _sizeY, _sizeX;
int retY, retX;

int getSum(int y, int x){
	int sum = 0;
	for(int i = y; i < y + _sizeY; i++){
		for(int j = x; j < x + _sizeX; j++){
			sum += arr[i][j];
		}
	}
	
	return sum;
}

int main(){
	cin >> _sizeY >> _sizeX;
	int mx = 0;
	for(int i = 0; i+_sizeY < 4; i++){
		for(int j = 0; j+_sizeX < 5; j++){
			int sum = 0;
			sum = getSum(i, j);
			if(mx < sum){
				mx = sum;
				retY = i, retX = j;
			}
		}
	}
	
	cout << retY << " " << retX;
}
