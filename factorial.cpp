#include <iostream>

using namespace std;

int main() {
    int n;

    cout << "Enter an integer n in the range 1 to 12: ";
    cin >> n;

    for (int i = 1; i <= n; ++i) {
        int f = 1; 
        for (int j = 1; j <= i; ++j) {
            f *= j; 
        }
        cout << i << "! = " << f << endl; 
    }

    return 0;
}
