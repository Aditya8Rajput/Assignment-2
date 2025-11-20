//Assignment 2 Question 6 (b)
//Roll No.: 1024240145

#include <iostream>
using namespace std;

void addSparse(int a[][3], int b[][3], int res[][3]) {
    if (a[0][0] != b[0][0] || a[0][1] != b[0][1]) {
        cout << "Matrices cannot be added!\n";
        return;
    }

    int m = a[0][2], n = b[0][2];
    res[0][0] = a[0][0];
    res[0][1] = a[0][1];
    
    int i = 1, j = 1, k = 1;
    while (i <= m && j <= n) {
        if (a[i][0] < b[j][0] || (a[i][0] == b[j][0] && a[i][1] < b[j][1])) {
            res[k][0] = a[i][0];
            res[k][1] = a[i][1];
            res[k][2] = a[i][2];
            i++; k++;
        }
        else if (b[j][0] < a[i][0] || (a[i][0] == b[j][0] && b[j][1] < a[i][1])) {
            res[k][0] = b[j][0];
            res[k][1] = b[j][1];
            res[k][2] = b[j][2];
            j++; k++;
        }
        else {
            res[k][0] = a[i][0];
            res[k][1] = a[i][1];
            res[k][2] = a[i][2] + b[j][2];
            i++; j++; k++;
        }
    }

    while (i <= m) {
        res[k][0] = a[i][0];
        res[k][1] = a[i][1];
        res[k][2] = a[i][2];
        i++; k++;
    }
    while (j <= n) {
        res[k][0] = b[j][0];
        res[k][1] = b[j][1];
        res[k][2] = b[j][2];
        j++; k++;
    }

    res[0][2] = k - 1;
}

int main() {
    int A[5][3] = {
        {4, 4, 4},
        {0, 0, 5},
        {0, 3, 8},
        {1, 2, 3},
        {3, 1, 6}
    };

    int B[5][3] = {
        {4, 4, 4},
        {0, 0, 1},
        {0, 3, 2},
        {2, 2, 4},
        {3, 1, 5}
    };

    int Result[20][3];
    addSparse(A, B, Result);

    cout << "Resultant Sparse Matrix (Triplet Form):\n";
    for (int i = 0; i <= Result[0][2]; i++) {
        cout << Result[i][0] << " " << Result[i][1] << " " << Result[i][2] << endl;
    }

    return 0;
}

