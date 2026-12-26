#include <iostream>
#include <cstring>
using namespace std;

int y=5, x=5, T;
char n[10];

int main(){
	cin >> T;
	while(T--){
		cin >> n;
		if(!strcmp(n, "up")){
			y--;
		}
		else if(!strcmp(n, "down")){
			y++;
		}
		else if(!strcmp(n, "left")){
			x--;
		}
		else if(!strcmp(n, "right")){
			x++;
		}
		else if(!strcmp(n, "click")){
			cout << y << " " << x << "\n";
		}
	}
}
