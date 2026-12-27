#include <iostream>
#include <cstring>
using namespace std;

char s[5]={"ABCD"}, Path[7];
int cnt = 0;
char a, b;
bool flag=false, visited[4];

void f(int level){
	if(level==4){
		cnt++;
		return;
	}
	
	for(int i = 0; i < strlen(s); i++){
		if(visited[s[i]-'A']) continue;
		if(level-1 >= 0 && (Path[level-1]=='A' && s[i]=='B') || (Path[level-1]=='B' && s[i]=='A')) continue;
		
		visited[s[i]-'A'] = true;
		Path[level] = s[i];
		f(level+1);
		Path[level] = ' ';
		visited[s[i]-'A'] = false;
	}
}

int main(){
	cin >> a >> b;
	f(0);
	cout << cnt;
}
