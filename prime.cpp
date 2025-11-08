#include <iostream>
#include <cmath>
using namespace std;

int main() {

    for (int num = 25; num <= 101; num++) {
        bool prime = true;

        if (num <= 1) {
            prime = false; 
        } else {
            for (int i = 2; i <= sqrt(num); i++) {
                if (num % i == 0) {
                    prime = false;
                    break; 
                }
            }
        }

        if (prime) {
            cout << num << endl;
        }
    }
    
    cout << endl;
    return 0;
}
