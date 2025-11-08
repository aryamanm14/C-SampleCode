#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Roll a 14-sided die
int rollDie() {
    int roll = rand() % 13 + 1;
    if (roll <= 9) 
        return roll + 1; // return 1 (jack, queen, king)
    else if (roll <= 12) 
        return 10; // ace
    else 
        return 11; // value for 11
}

// Get player's wager
int getWager(int balance) {
    int bet;
    do {
        cout << "Enter your wager (max $" << balance << "): ";
        cin >> bet;
        // Check if input is valid
        if (bet <= 0 || bet > balance) {
            cout << "Invalid wager. Please try again." << endl;
        }
    } while (bet <= 0 || bet > balance);
    return bet;
}

// Function for player's turn
void playerTurn(int balance, int &bet, bool &bust, int &total, int &dealerVisible) {
    bet = getWager(balance);
    total = rollDie() + rollDie();
    // Give dealer one roll
    dealerVisible = rollDie();
    
    // Show current totals
    cout << "Your total: " << total << endl;
    cout << "Dealer's visible total: " << dealerVisible << endl;
    
    char choice;
    while (total < 22) {
        cout << "Do you want to hit or stand? (h/s): ";
        cin >> choice;
        if (choice == 'h') {
            // If hit, add another roll to total
            total += rollDie();
            cout << "Your new total: " << total << endl;
        } else if (choice == 's') {
            break;
        } else {
            cout << "Invalid choice. Please enter 'h' or 's'." << endl;
        }
    }
    
    bust = (total > 21);
}

// Function for dealer's turn
void dealerTurn(int dealerVisible, bool &bust, int &total) {
    total = dealerVisible;
    while (total < 17) {
        total += rollDie();
    }
    bust = (total > 21);
}

int main() {
    srand(time(0));  // Set up the random number generator
    int playerBalance = 101;
    char playAgain;
    
    while (playerBalance > 0) {
        cout << "\nYour current balance: $" << playerBalance << endl;
        
        int bet, playerTotal, dealerVisible, dealerTotal;
        bool playerBust = false, dealerBust = false;
        
        playerTurn(playerBalance, bet, playerBust, playerTotal, dealerVisible);
        
        if (playerBust) {
            cout << "You bust! You lose your wager." << endl;
            playerBalance -= bet;
        } else {
            dealerTurn(dealerVisible, dealerBust, dealerTotal);
            
            cout << "Your final total: " << playerTotal << endl;
            cout << "Dealer's final total: " << dealerTotal << endl;
            
            if (dealerBust) {
                cout << "Dealer busts! You win!" << endl;
                playerBalance += bet;
            } else if (dealerTotal > playerTotal) {
                cout << "Dealer wins. You lose your wager." << endl;
                playerBalance -= bet;
            } else if (dealerTotal < playerTotal) {
                cout << "You win!" << endl;
                playerBalance += bet;
            } else {
                cout << "It's a push. Your wager is returned." << endl;
            }
        }
        
        // When the player runs out of money, game over.
        if (playerBalance <= 0) {
            cout << "You've run out of money. Game over!" << endl;
            break;
        }
        
        // Prompt for another round
        cout << "Do you want to play another round? (y/n): ";
        cin >> playAgain;
        if (playAgain != 'y') {
            cout << "Thanks for playing! Your final balance: $" << playerBalance << endl;
            break;
        }
    }
    
    return 0;
}
