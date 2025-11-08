#include <iostream>

using namespace std;

int main() {
    int choice;
    int num1, num2, answer;
    int counter = 1;  

    do {
        cout << "Math Tutor Menu:" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Quit" << endl;
        cout << "Please choose an option (1-4): ";
        cin >> choice;

        num1 = (counter * 7) % 20 + 1;  
        num2 = (counter * 13) % 20 + 1; 

        switch (choice) {
            case 1:
                
                cout << "What is " << num1 << " + " << num2 << "? ";
                cin >> answer;
                if (answer == num1 + num2) {
                    cout << "Correct!" << endl;
                } else {
                    cout << "Incorrect. The correct answer is " << (num1 + num2) << "." << endl;
                }
                break;
            case 2:
                
                
                if (num1 < num2) {
                    num1 = num1 + num2;
                    num2 = num1 - num2;
                    num1 = num1 - num2;
                }
                cout << "What is " << num1 << " - " << num2 << "? ";
                cin >> answer;
                if (answer == num1 - num2) {
                    cout << "Correct!" << endl;
                } else {
                    cout << "Incorrect. The correct answer is " << (num1 - num2) << "." << endl;
                }
                break;
            case 3:
                
                num1 = (counter * 5) % 12 + 1;  
                num2 = (counter * 3) % 12 + 1; 
                cout << "What is " << num1 << " * " << num2 << "? ";
                cin >> answer;
                if (answer == num1 * num2) {
                    cout << "Correct!" << endl;
                } else {
                    cout << "Incorrect. The correct answer is " << (num1 * num2) << "." << endl;
                }
                break;
            case 4:
                cout << "Thank you for using the Math Tutor! Goodbye." << endl;
                break;
            default:
                cout << "Invalid choice. Please select a number between 1 and 4." << endl;
        }

        
        counter++;

    } 
	while (choice != 4);  

    return 0;
}
