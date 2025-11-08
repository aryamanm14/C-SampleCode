#include <iostream>
using namespace std;

int main() {
    int low = 0, high = 11, mid;
    
    string months[] = {"January","February", "March", "April", "May","June","July", "August", "September", "October", "November", "December"};
    
    char response;
    
    cout << "Think of a month of the year" << endl;
    
    while (low <= high) {
        mid = (high + low)) / 2;
        cout << "Is the month " << months[mid] << " ? (y/n): " << endl;
        cin >> response;
        
        if (response == 'y' || response == 'Y') {
            cout << "I have succeeded in guessing your number!";
            break;
        }
        
        cout << "Is the number less than " << months[mid] << " ? (y/n): ";
        cin >> response;
        
        if (response == 'y' || response == 'Y') {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    
    return 0;
}

