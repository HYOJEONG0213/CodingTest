#include <iostream>
using namespace std;

char arr[2][3] = {'G', 'K', 'T', 'P', 'A', 'C'};
char x, y;

int isExist(char a, char b){
	bool flag1=false, flag2=false;
	for(int i = 0; i < 2; i++){
		for(int j = 0; j < 3; j++){
			if(arr[i][j]==a && flag1==false) flag1=true;
			else if(arr[i][j]==b && flag2==false) flag2=true;
		}
	}
	
	return flag1+flag2;
}

int main(){
	cin >> x >> y;
	int ret = isExist(x, y);
	if(ret==0) cout << "미발견";
	else if(ret==1) cout << "중발견";
	else cout << "대발견";
}
