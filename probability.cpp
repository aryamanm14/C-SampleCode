#include <iostream>
using namespace std;

int main () {
	
	float count = 0;
	float total = 36;
	
	float prob;
	
	for (int i = 1; i <= 6; i++) {
		for (int j = 1; j <= 6; j++) {
			if (i + j == 5)
				count += 1;
		}
	}
	
	prob = count/total;
	
	cout << "Probability is " << prob << endl;
}
