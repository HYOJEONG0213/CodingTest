#include <iostream>
using namespace std;

char vect[2][6], ret[12];
int retidx;

int main() {
	for (int i = 0; i < 2; i++) {
		cin >> vect[i];
	}

	for (int i = 0; i < 2; i++) {
		for (int j = 0; vect[i][j] != '\0'; j++) {
			char mx = vect[i][j];
			int mxidx = j;
			for (int k = j + 1; vect[i][k] != '\0'; k++) {
				if (mx > vect[i][k]) {
					mx = vect[i][k];
					mxidx = k;
				}
			}

			swap(vect[i][j], vect[i][mxidx]);
		}

		for (int j = 0; vect[i][j] != '\0'; j++) {
			ret[retidx++] = vect[i][j];
		}
	}

	for (int i = 0; ret[i] != '\0'; i++)
		cout << ret[i];
}
