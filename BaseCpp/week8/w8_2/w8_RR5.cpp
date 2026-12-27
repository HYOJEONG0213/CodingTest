#include <iostream>
#include <cstring>
using namespace std;

int s[4] = {1,2,3,4}, Path[7];
int n;
bool visited[5];

void f(int level){
	if(level==2){
		if(Path[0] + Path[1] != n) return;
		
		cout << Path[0] << " " << Path[1] << "\n";
		return;
	}
	
	for(int i = 0; i < 4; i++){		
		visited[s[i]] = 1;
		Path[level] = s[i];
		f(level+1);
		Path[level] = ' ';
		visited[s[i]] = 0;
	}
}

int main(){
	cin >> n;
	f(0);
}
