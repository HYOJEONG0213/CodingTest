#include <iostream>
#include <cstring>
using namespace std;

char s[5] = {"ABCD"}, Path[7];
int cnt = 0;
bool visited[10];
char n;

void f(int level){
	if(level==3){
		if(!visited[n-'A']) return;
		cnt++;
		return;
	}
	
	for(int i = 0; i < strlen(s); i++){
		if(visited[s[i]-'A']) continue;
		
		visited[s[i]-'A'] = true;
		Path[level] = s[i];
		f(level+1);
		Path[level] = ' ';
		visited[s[i]-'A'] = false;
	}
}

int main(){
	cin >> n;
	f(0);
	cout << cnt;
}
