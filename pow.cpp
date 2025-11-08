#include <iostream>

using namespace std;

double pow(double b, int p) {
    if (p == 0) 
        return 1;  
    return b * pow(b, p - 1);  
}

int main() {
    double base;
    int exponent;

    // Get user input
    cout << "Enter the base (floating point number): ";
    cin >> base;
    cout << "Enter the exponent (nonnegative integer): ";
    cin >> exponent;

    if (exponent < 0) {
        cout << "Exponent must be nonnegative!" << endl;
    } else {
        cout << base << "^" << exponent << " = " << pow(base, exponent) << endl;
    }

    return 0;
}
