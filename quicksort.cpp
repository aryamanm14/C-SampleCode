#include <iostream>
#include <cctype>
#include <cstring>

using namespace std;

bool caseInsensitiveCompare(const char* a, const char* b) {
    while (*a && *b) {
        char ca = tolower(*a);
        char cb = tolower(*b);
        if (ca < cb) return true;
        if (ca > cb) return false;
        ++a;
        ++b;
    }
    return tolower(*a) < tolower(*b);
}

void swap(char a[][20], int i, int j) {
    char temp[20];
    strcpy(temp, a[i]);
    strcpy(a[i], a[j]);
    strcpy(a[j], temp);
}

void quicksort(char a[][20], int low, int high) {
    if (low >= high) return;

    int left = low + 1;
    int right = high;
    char pivot[20];
    strcpy(pivot, a[low]);

    while (left <= right) {
        while (left <= right && caseInsensitiveCompare(a[left], pivot))
            left++;
        while (left <= right && caseInsensitiveCompare(pivot, a[right]) == true)
            right--;

        if (left < right) {
            swap(a, left, right);
            left++;
            right--;
        }
    }

    swap(a, low, right);

    quicksort(a, low, right - 1);
    quicksort(a, right + 1, high);
}

int main() {
    char words[7][20] = {
        "Russian", "English", "Italian", "Spanish", "Hebrew", "French", "German"
    };

    int n = 7;
    quicksort(words, 0, n - 1);

    for (int i = 0; i < n; ++i) {
        cout << words[i] << " ";
    }
    cout << endl;

    return 0;
}
