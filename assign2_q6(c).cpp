//Assignment 2 Question 6 (c)
//Roll No.: 1024240145
#include <iostream>
using namespace std;

void multiplySparse(int A[][3], int B[][3], int result[][3]) {
    if (A[0][1] != B[0][0]) {
        cout << "Matrices cannot be multiplied!\n";
        return;
    }

    int rowA = A[0][0], colA = A[0][1], rowB = B[0][0], colB = B[0][1];
    int termsA = A[0][2], termsB = B[0][2];
    int k = 1;

    for (int i = 0; i < rowA; i++) {
        for (int j = 0; j < colB; j++) {
            int sum = 0;
            for (int a = 1; a <= termsA; a++) {
                if (A[a][0] == i) {
                    for (int b = 1; b <= termsB; b++) {
                        if (B[b][1] == j && B[b][0] == A[a][1]) {
                            sum += A[a][2] * B[b][2];
                        }
                    }
                }
            }
            if (sum != 0) {
                result[k][0] = i;
                result[k][1] = j;
                result[k][2] = sum;
                k++;
            }
        }
    }

    result[0][0] = rowA;
    result[0][1] = colB;
    result[0][2] = k - 1;
}

int main() {
    int A[5][3] = {
        {2, 3, 4},
        {0, 0, 1},
        {0, 2, 2},
        {1, 1, 3},
        {1, 2, 4}
    };

    int B[5][3] = {
        {3, 2, 4},
        {0, 0, 5},
        {1, 0, 6},
        {1, 1, 7},
        {2, 1, 8}
    };

    int Result[20][3];
    multiplySparse(A, B, Result);

    cout << "Resultant Sparse Matrix (Triplet Form):\n";
    for (int i = 0; i <= Result[0][2]; i++) {
        cout << Result[i][0] << " " << Result[i][1] << " " << Result[i][2] << endl;
    }

    return 0;
}

