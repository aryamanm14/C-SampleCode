#include <iostream>
using namespace std;

int removedup(int arrin[], int n) {
	int count = 0;
	for (int i = 0; i < n; i++) {
		for (int j = i+1; j < n; j++) {
			if (arrin[i] == arrin[j])
				count += 1;	
		}	
	}
	
	return n - count;
}

void filloutarr(int arrin[], int arrout[], int n, int size) {
	int index = 0;
	
	for (int i = 0; i < n; i++) {
		bool found = false;
		for (int j = i + 1; j < n; j++) {
			if (arrin[i] == arrin[j])
				found = true;
		}
		if (found == false) {
			arrout[index] = arrin[i];
			index += 1;
		}		
	}
}

int main() {
	int n = 10;
	int arrin[n] = {50,60,70,70,72,80,85,85,90,100};
	
	int dup = removedup(arrin, n);
	cout << "Duplacates #: " << dup << endl;
	
	int size = dup;
	
	int arrout[size];
	
	filloutarr(arrin, arrout, n, size);
	
	cout << "Input array: " << endl;
	for (int i = 0; i < n; i++) {
		cout << arrin[i] << " ";
	}
	cout << endl;
	cout << "Output array: " << endl;
	for (int i = 0; i < size; i++) {
		cout << arrout[i] << " ";
	}
} 
