//Assignment 2 Question 5 (e)
//Roll No.: 1024240145
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter size of square matrix: ";
    cin >> n;
    int size = n * (n + 1) / 2;
    int sym[size];

    cout << "Enter " << size << " elements (upper triangular including diagonal):\n";
    for (int i = 0; i < size; i++) {
        cin >> sym[i];
    }

    cout << "\nSymmetric Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i <= j) {
                int index = (i * n) - (i * (i - 1)) / 2 + (j - i);
                cout << sym[index] << " ";
            } else {
                int index = (j * n) - (j * (j - 1)) / 2 + (i - j);
                cout << sym[index] << " ";
            }
        }
        cout << endl;
    }
    return 0;
}

