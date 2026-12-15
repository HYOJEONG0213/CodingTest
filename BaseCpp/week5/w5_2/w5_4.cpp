#include <iostream>
using namespace std;

char a[10], b[10]; 

int main(){
	cin >> a >> b;
	int i = 0;
	while(a[i] != '\0'){
		if(a[i]!=b[i]){
			cout << "다름";
			return 0; 
		}
		i++;
	}
	if(b[i] != '\0') cout << "다름";
	else cout << "같음";
}
