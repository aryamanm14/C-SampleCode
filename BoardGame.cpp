#include <iostream>  // input/output
using namespace std;

char board[3][3];  // 3x3 game board

// fill board with dots
void initializeBoard() {
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            board[i][j] = '.';
}

// print current board
void printBoard() {
    cout << "Current Board:" << endl;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j)
            cout << board[i][j] << " ";  // print cell
        cout << endl;  // new row
    }
}

// check if player p has a winning line
bool isWinner(char p) {
    for (int i = 0; i < 3; i++) {
        // check rows and columns
        if ((board[i][0] == p && board[i][1] == p && board[i][2] == p) ||
            (board[0][i] == p && board[1][i] == p && board[2][i] == p))
            return true;
    }
    // check diagonals
    if ((board[0][0] == p && board[1][1] == p && board[2][2] == p) ||
        (board[0][2] == p && board[1][1] == p && board[2][0] == p))
        return true;
    return false;
}

// check if board is full
bool isFull() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == '.')  // empty spot found
                return false;
    return true;
}

// handle user move
void playerMove() {
    int x, y;
    while (true) {
        cout << "Enter your move (row and column: 0 0 to 2 2): ";
        cin >> x >> y;
        // check valid position and empty cell
        if (x >= 0 && x < 3 && y >= 0 && y < 3 && board[x][y] == '.') {
            board[x][y] = 'x';  // mark move
            cout << "User - " << x << "," << y << endl;
            break;
        } else {
            cout << "Invalid move. Try again." << endl;
        }
    }
}

// recursive minimax
int minimax(bool isComputer) {
    if (isWinner('o')) return 1;   // computer wins
    if (isWinner('x')) return -1;  // user wins
    if (isFull()) return 0;        // draw

    int bestScore = isComputer ? -1000 : 1000;

    // try all moves
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            if (board[i][j] == '.') {
                board[i][j] = isComputer ? 'o' : 'x';  // simulate move
                int score = minimax(!isComputer);      // call recursively
                board[i][j] = '.';                     // undo move

                // update best score
                if (isComputer)
                    bestScore = max(bestScore, score);
                else
                    bestScore = min(bestScore, score);
            }
        }
    }
    return bestScore;
}

// AI makes best move
void computerMove() {
    int bestScore = -1000;
    int moveX = -1, moveY = -1;

    // try all empty cells
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            if (board[i][j] == '.') {
                board[i][j] = 'o';              // try move
                int score = minimax(false);     // get score
                board[i][j] = '.';              // undo move

                if (score > bestScore) {        // update best
                    bestScore = score;
                    moveX = i;
                    moveY = j;
                }
            }
        }
    }

    board[moveX][moveY] = 'o';  // place best move
    cout << "Computer - " << moveX << "," << moveY << endl;
}

// game loop
int main() {
    initializeBoard();  // setup board
    cout << "Empty Board, user - x, computer - o" << endl;
    printBoard();  // show empty board

    while (true) {
        playerMove();  // user turn
        printBoard();

        if (isWinner('x')) {  // user win check
            cout << "Result: User wins!" << endl;
            break;
        }
        if (isFull()) {  // draw check
            cout << "Result: No Winner, Draw!" << endl;
            break;
        }

        computerMove();  // AI turn
        printBoard();

        if (isWinner('o')) {  // AI win check
            cout << "Result: Computer wins!" << endl;
            break;
        }
        if (isFull()) {  // draw check
            cout << "Result: No Winner, Draw!" << endl;
            break;
        }
    }

    return 0;
}
