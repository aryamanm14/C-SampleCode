#include <iostream>
using namespace std;

void getJudgeData(double& score) {
    while (true) {
        cout << "Enter the judge's score (0-10): ";
        cin >> score;

        if (cin.fail() || score < 0 || score > 10) {
            cout << "Invalid input. Please enter a score between 0 and 10." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
        } else {
            break;
        }
    }
}

double findLowest(double scores[]) {
    double lowest = scores[0];
    for (int i = 1; i < 5; ++i) {
        if (scores[i] < lowest) {
            lowest = scores[i];
        }
    }
    return lowest;
}

double findHighest(double scores[]) {
    double highest = scores[0];
    for (int i = 1; i < 5; ++i) {
        if (scores[i] > highest) {
            highest = scores[i];
        }
    }
    return highest;
}

double calcScore(double scores[]) {
    double highest = findHighest(scores);
    double lowest = findLowest(scores);
    
    double total = 0;
    int count = 0;

    for (int i = 0; i < 5; ++i) {
        if (scores[i] != highest && scores[i] != lowest) {
            total += scores[i];
            count++;
        }
    }

    return total / count;
}

int main() {
    double scores[5];

    for (int i = 0; i < 5; ++i) {
        getJudgeData(scores[i]);
    }

    double finalScore = calcScore(scores);

    cout << "The final score for the performer is: " << finalScore << endl;

    return 0;
}
