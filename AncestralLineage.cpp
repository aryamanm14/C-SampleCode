#include <iostream>  // For input and output operations
#include <string>    // For string operations like storing names
using namespace std;

const string people[] = {  // List of people with index
    "Al", "Beth", "Bob", "Carol", "Chuck", "Candy", "Cain",
    "Debbie", "Doug", "Diane", "Dwane", "Delores", "Dwight"
};

// mom[] and pop[] represent the indices of the parents
const int mom[] =  {1, 3, -1, 7, -1, -1, 11, -1, -1, -1, -1, -1, -1};
const int pop[] =  {2, -1, 6, -1, -1, -1, 12, -1, -1, -1, -1, -1, -1};

// Array size: number of people
const int PEOPLE_SIZE = 13;

// Array to track if the person's name has been printed already
bool printed[PEOPLE_SIZE] = {false};

// Recursive function to print the person's lineage, including ancestors
void ancestors(int index) {
    if (index == -1 || printed[index]) return;  // if no parent or already printed

    cout << people[index] << endl;  // Print the name of the current person
    printed[index] = true;  // Mark as printed

    ancestors(mom[index]);  // Recursively print mother's ancestors
    ancestors(pop[index]);  // Recursively print father's ancestors
}

// prompt the user for a valid index (between 0 and 12)
int getValidIndex() {
    int index;
    while (true) {
        cout << "Enter a person's index (0 - 12): ";
        cin >> index;

        if (cin.fail()) {  // Handle invalid input 
            cin.clear();
            cout << "Invalid input. Try again.\n";
        } else if (index >= 0 && index < PEOPLE_SIZE) {  // Check if the index is in valid range
            return index;
        } else {
            cout << "Index out of range. Try again.\n";  // Inform the user if the index is out of range
        }
    }
}

int main() {
    cout << "BONUS Project: Ancestral Lineage\n" << endl;

    char again = 'y';
    while (again == 'y' || again == 'Y') {  // Loop for repeated searches
        for (int i = 0; i < PEOPLE_SIZE; i++) {  // Reset printed array for each search
            printed[i] = false;
        }

        int index = getValidIndex();  // Get a valid index from the user
        cout << "\nAncestral lineage of " << people[index] << ":\n";
        ancestors(index);  // Call ancestors() to print the lineage

        cout << "\nSearch another? (y/n): ";  // Ask if the user wants to continue
        cin >> again;
        cout << endl;
    }

    cout << "Thank you. Goodbye!" << endl;  
    return 0;  // End of program
}
