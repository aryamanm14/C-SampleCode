#include <iostream>

using namespace std;

int findMode(int *arr, int size) {
    int maxCount = 0;
    int mode = arr[0];

    for (int i = 0; i < size; ++i) {
        int count = 0;
        for (int j = 0; j < size; ++j) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            mode = arr[i];
        }
    }

    return mode;
}

int main() {
    const int SIZE = 30;
    int responses[SIZE];

    cout << "Enter the number of pie slices each of the 30 people eat in a year:" << endl;
    for (int i = 0; i < SIZE; ++i) {
        cout << "Person " << i + 1 << ": ";
        cin >> responses[i];
    }

    int mode = findMode(responses, SIZE);
    cout << "The mode of the number of pie slices eaten is: " << mode << endl;

    return 0;
}
