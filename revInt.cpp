#include <iostream>

using namespace std;

int countDigits(int num) {
    if (num == 0)
        return 0;
    return 1 + countDigits(num / 10);
}

int revHelper(int num, int placeValue) {
    if (num == 0)
        return 0;
    return (num % 10) * placeValue + revHelper(num / 10, placeValue / 10);
}

int rev(int num) {
    int placeValue = 1;
    for (int i = 1; i < countDigits(num); i++)
        placeValue *= 10;
    return revHelper(num, placeValue);
}

int main() {
    int num;
    cout << "Enter a non-negative integer: ";
    cin >> num;

    if (num < 0) {
        cout << "Please enter a non-negative integer!" << endl;
    } else {
        cout << "Reversed number: " << rev(num) << endl;
    }

    return 0;
}
