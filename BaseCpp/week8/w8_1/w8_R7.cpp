#include <iostream>
using namespace std;

char arr[4][5][4] = {
	"0#0", "#0#", "###", "#0#", "#0#", 
	"###", "#0#", "###", "#0#", "###",
	"###", "#0#", "#00", "#0#", "###",
	"##0", "#0#", "#0#", "#0#", "##0"
};
int a;

int main(){
	cin >> a;
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 3; j++){
			cout << (arr[a][i][j]=='0' ? ' ' : arr[a][i][j]); 
		}
		cout << "\n";
	}
}
