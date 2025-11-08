#include <iostream>

using namespace std;

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    bool negative = false;

    if (num < 0) {
        negative = true;
        num = -num; 
    }

    int reversed = 0;

    while (num > 0) {
        reversed = reversed * 10 + num % 10; 
        num /= 10; 
    }

    if (negative) {
        reversed = -reversed;
    }

    cout << reversed << endl;

    return 0;
}
