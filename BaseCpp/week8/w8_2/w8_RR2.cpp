#include <iostream>
#include <cstring>
using namespace std;

char s[5]={"ABCD"}, Path[3], c;
int cnt = 0;
bool visited[5];

void f(int level){
	if(level==2){
		cnt++;
		return;
	}
	
	for(int i = 0; i < strlen(s); i++){
		if(s[i]==c || visited[s[i]-'A']) continue;
		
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
	cout << cnt;
}
