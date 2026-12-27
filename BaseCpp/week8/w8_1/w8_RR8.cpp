#include <iostream>
using namespace std;

int arr[2][2][2], z, r, c;


int main(){
	int mx = 0;
	
	for(int i = 0; i <2; i++){
		for(int j = 0; j < 2; j++){
			for(int k = 0; k < 2; k++){
				cin >> arr[i][j][k];
				(mx < arr[i][j][k] ? mx = arr[i][j][k], z=i, r=j, c=k : mx);
			}
		}
	}
	
	cout << mx << " " << z << " " << r << " "<< c << " ";
}
