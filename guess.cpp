#include <iostream>
using namespace std;

int main() {
    int low = 1, high = 50, mid;
    char response;
    
    cout << "Think of a number in the range of 1-50 and I’ll guess it.\n";
    
    while (low <= high) {
        mid = low + (high - low) / 2;
        cout << "Is the number " << mid << " ? (y/n): ";
        cin >> response;
        
        if (response == 'y' || response == 'Y') {
            cout << "I have succeeded in guessing your number!\n";
            break;
        }
        
        cout << "Is the number less than " << mid << " ? (y/n): ";
        cin >> response;
        
        if (response == 'y' || response == 'Y') {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    
    return 0;
}

