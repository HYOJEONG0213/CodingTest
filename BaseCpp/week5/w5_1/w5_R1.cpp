#include <iostream>
using namespace std;

void print(int a, int b, int c){
	for(int i = 0; i < c; i++){
		for(int j = a; j <= b; j++){
			cout << j << " ";
		}
		cout << "\n";
	}
}

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	int a, b, c;
	cin >> a >> b >> c;
	print(a, b, c);
}
