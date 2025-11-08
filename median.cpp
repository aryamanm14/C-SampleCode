#include <iostream>
using namespace std;

float median(int size, int numbers[]) {
	int mid2 = size/2;
	int mid1 = size/2 - 1;
	
	float num1 = *(numbers + mid1); 
	float num2 = *(numbers + mid2);
	float med = (num1 + num2)/2;
	
	return med;	
}
int main() {
	
	int size = 6;
	int numbers[size] = {1,2,3,4,5,6};
	
	cout << median(size,numbers) << endl;
}
