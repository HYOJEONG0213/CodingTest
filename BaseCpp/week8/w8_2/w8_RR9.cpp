#include <iostream>
#include <cstring>
using namespace std;

char s[4]={"ABC"}, Path[7];
int cnt = 0;
char c;
bool flag=false, visited[4];

void f(int level){
	if(level==3){
		if(Path[0]==c) return;
		if(flag == false){
			cout << Path << "\n";
			flag = true;
		}
		return;
	}
	
	for(int i = 0; i < 3; i++){
		if(visited[s[i]-'A']) continue;
		
		visited[s[i]-'A'] = true;
		Path[level] = s[i];
		f(level+1);
		Path[level] = ' ';
		visited[s[i]-'A'] = false;
	}
}

int main(){
	cin >> c;
	f(0);
}
