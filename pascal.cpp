#include <iostream>
#include <iomanip>  // For controlling the width of the output

using namespace std;

int main() {
    int rows = 7;

    for (int i = 0; i < rows; i++) {
        cout << setw(rows - i);  

        long long value = 1;  

        for (int j = 0; j <= i; j++) {
            if (j != 0) {
                value = value * (i - j + 1) / j;
            }

            cout << value << " ";  
        }

        cout << endl;  
    }

    return 0;
}
