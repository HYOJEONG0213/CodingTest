#include <iostream>
using namespace std;

int vect[8], bucket[10];

int main(){
	for(int i = 0; i < 8; i++){
		cin >> vect[i];
		bucket[vect[i]]++;
	}
	
	
	for(int i = 0; i < 10; i++){
		if(bucket[i]==0) continue;
		for(int j = 0; j < bucket[i]; j++){
			cout << i ;
		}
	} 
}
