#include <iostream>
using namespace std;

const int N = 3;

bool isLargerThanNeighbors(int arr[N][N], int row, int col) {
    for (int i = max(0, row - 1); i <= min(N - 1, row + 1); i++) {
        for (int j = max(0, col - 1); j <= min(N - 1, col + 1); j++) {
            if (i == row && j == col) continue;
            if (arr[row][col] <= arr[i][j]) return false;
        }
    }
    return true;
}

int main() {
    int ne[N][N] = {
        {3, 2, 9},
        {13, 7, 6},
        {1, 5, 8}
    };

    cout << "The elements that are larger than their neighbors are:\n";

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (isLargerThanNeighbors(ne, i, j)) {
                cout << ne[i][j] << " in location (" << i << "," << j << ")\n";
            }
        }
    }

    return 0;
}
