#include <iostream>
#include <cstring>
using namespace std;

char Name[6]={"EWABC"}, Path[6], n;
bool visited[40];

void f(int level){
	if(level==4){		
		cout << Path << "\n";
		return;
	}
	
	for(int i = 0; i < strlen(Name); i++){
		if(Name[i]==n || visited[Name[i]-'A']) continue;
		
		visited[Name[i]-'A'] = 1;
		Path[level] = Name[i];
		f(level+1);
		Path[level] = ' ';
		visited[Name[i]-'A'] = 0;
	}
}

int main(){
	cin >> n;
	f(0);
}
