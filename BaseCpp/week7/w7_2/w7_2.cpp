#include <iostream>
#include <cstring>

using namespace std;

char ID[10], PASSWORD[10];

int main(){
	char tempID[10], tempPASSWORD[10];
	cin >> ID >> PASSWORD;
	cout << (strcmp(ID, tempID) & strcmp(PASSWORD, tempPASSWORD) 
				? "LOGIN\n" : "INVALID\n");
}
