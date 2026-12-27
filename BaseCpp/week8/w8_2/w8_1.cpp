#include <iostream>
#include <cstring>
using namespace std;

char Name[5], Path[5];
bool visited[5];

void f(int level){
	if(level==3){
		cout << Path << "\n";
		return;
	}
	
	for(int i = 0; i < strlen(Name); i++){
		if(visited[Name[i]-'A']) continue;
		
		Path[level] = Name[i];
		visited[Name[i]-'A'] = true;
		f(level+1);
		Path[level] = ' ';
		visited[Name[i]-'A'] = false;
	}
}

int main(){
	cin >> Name;
	f(0);
}
