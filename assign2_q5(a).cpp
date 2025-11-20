//Assignment 2 Question 5 (a)
//Roll No.: 1024240145
#include <iostream>
using namespace std;

int main() {
	
    int n;
    int diag[100];
    
    cout << "Enter size of square matrix: ";
    cin >> n;

    cout << "Enter diagonal elements: \n";
    for (int i = 0; i < n; i++) {
        cout << "Element at (" << i << "," << i << "): ";
        cin >> diag[i];   
    }

    cout << "\nDiagonal Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j)
                cout << diag[i] << " ";   
            else
                cout << 0 << " ";          
        }
        cout << endl;
    }
    return 0;
}


























