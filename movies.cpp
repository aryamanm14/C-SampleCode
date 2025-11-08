#include <iostream>

using namespace std;

int main () {
	int *arr;
	
	int length;
	
	arr = new int[length];
	
	cout << "Enter the number of students that were surveyed : ";
	cin >> length;
	
	for (int i = 0; i < length; i++) {
		cout << "Enter the number of movies of student " << i + 1 << " : ";
		cin >> arr[i];	
	}
	
	int sum = 0;
	for (int i = 0; i < length; i++) {
		sum += arr[i];	
	}
	cout << "The average is: " << sum/length << endl;
	
	for (int i = 0; i < length - 1; ++i) {
        for (int j = 0; j < length - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    
    if (length % 2 == 0) {
        cout << "The median is: " << (arr[length / 2 - 1] + arr[length / 2]) / 2.0;
    } else {
        cout << "The median is: " << arr[length / 2];
    }
    
    cout << endl;
    
    int mode = arr[0];
    int maxCount = 0;
    for (int i = 0; i < length; ++i) {
        int count = 0;
        for (int j = 0; j < length; ++j) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mode = arr[i];
        }
    }
    cout << "The mode is: " << mode;
}
    

