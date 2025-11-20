//Assignment 2 Question 5 (c)
//Roll No.: 1024240145

#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter size of square matrix: ";
    cin >> n;
    int size = n * (n + 1) / 2;
    int lower[size];

    cout << "Enter " << size << " elements of lower triangular matrix:\n";
    for (int i = 0; i < size; i++) {
        cin >> lower[i];
    }

    cout << "\nLower Triangular Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i >= j) {
                int index = (i * (i + 1)) / 2 + j;
                cout << lower[index] << " ";
            } else {
                cout << 0 << " ";
            }
        }
        cout << endl;
    }
    return 0;
}

