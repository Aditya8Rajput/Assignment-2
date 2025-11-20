//Assignment 2 Question 6 (a)
//Roll No.: 1024240145

#include <iostream>
using namespace std;

void transpose(int mat[][3], int t[][3]) {
    int rows = mat[0][0], cols = mat[0][1], n = mat[0][2];

    t[0][0] = cols; 
    t[0][1] = rows; 
    t[0][2] = n;

    int k = 1;
    for (int c = 0; c < cols; c++) {
        for (int i = 1; i <= n; i++) {
            if (mat[i][1] == c) {
                t[k][0] = mat[i][1];
                t[k][1] = mat[i][0];
                t[k][2] = mat[i][2];
                k++;
            }
        }
    }
}

int main() {
    int mat[7][3] = {
        {4, 5, 6},
        {0, 2, 3},
        {0, 4, 4},
        {1, 2, 5},
        {1, 3, 7},
        {3, 1, 2},
        {3, 2, 6}
    };

    int t[7][3];
    transpose(mat, t);

    cout << "Transpose Triplet Representation:\n";
    for (int i = 0; i <= mat[0][2]; i++) {
        cout << t[i][0] << " " << t[i][1] << " " << t[i][2] << endl;
    }
}

