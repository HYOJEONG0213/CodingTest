#include <iostream>
using namespace std;

int arr[3][4] = {3,4,1,5,3,4,1,3,5,2,3,6}, sum[4];


int main(){
	for(int i = 0; i < 4; i++){
		int cnt = 0;
		for(int j = 0; j < 3; j++){
			cnt += arr[j][i];
		}
		sum[i] = cnt;
	}
	
	int idx;
	cin >> idx;
	cout << sum[idx];
}
