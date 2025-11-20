//Assignment 2 Question 5 (d)
//Roll No.: 1024240145

#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter size of square matrix: ";
    cin >> n;
    int size = n * (n + 1) / 2;
    int upper[size];

    cout << "Enter " << size << " elements of upper triangular matrix:\n";
    for (int i = 0; i < size; i++) {
        cin >> upper[i];
    }

    cout << "\nUpper Triangular Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i <= j) {
                int index = (i * n) - (i * (i - 1)) / 2 + (j - i);
                cout << upper[index] << " ";
            } else {
                cout << 0 << " ";
            }
        }
        cout << endl;
    }
    return 0;
}
