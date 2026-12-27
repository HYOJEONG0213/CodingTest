#include <iostream>
#include <cstring>
using namespace std;

char Name[6]={"BTSKR"}, Path[6];
bool visited[44];
int n, cnt;

void f(int level){
	if(level==n){
		if(!visited['S'-'A']) return;
		
		cnt++;
		return;
	}
	
	for(int i = 0; i < strlen(Name); i++){
		if(visited[Name[i]-'A']) continue;
		
		visited[Name[i]-'A'] = true;
		Path[level] = Name[i];
		f(level+1);
		Path[level] = ' ';
		visited[Name[i]-'A'] = false;
	}
}

int main(){
	cin >> n;
	f(0);
	cout << cnt;
}
