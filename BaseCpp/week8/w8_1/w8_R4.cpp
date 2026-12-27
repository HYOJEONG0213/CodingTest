#include <iostream>
using namespace std;

int a, b, arr[3][2][3];


int main(){
	cin >> a >> b;
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 2; j++){
			for(int k = 0; k < 3; k++){
				if(j==0)
					arr[i][j][k] = a;
				else
					arr[i][j][k] = b;
					
				cout << arr[i][j][k] << " ";
			}
			cout << "\n";
		}
		cout << "\n\n";
	}
}
