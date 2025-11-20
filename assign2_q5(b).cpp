//Assignment 2 Question 5 (b)
//Roll No.: 1024240145

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of square matrix: ";
    cin >> n;

    int tri[300];  
    
    cout << "Enter elements of tri-diagonal matrix:\n";

    for (int i = 0; i < n-1; i++) {
        cout << "Lower diag element (" << i+1 << "," << i << "): ";
        cin >> tri[i];
    }

   
    for (int i = 0; i < n; i++) {
        cout << "Main diag element (" << i << "," << i << "): ";
        cin >> tri[n-1 + i];
    }


    for (int i = 0; i < n-1; i++) {
        cout << "Upper diag element (" << i << "," << i+1 << "): ";
        cin >> tri[2*n-1 + i];
    }

   
    cout << "\nTri-Diagonal Matrix:\n";
    for (int i = 0; i < n; i++) {
    	
       for (int j = 0; j < n; j++) {
       	
            if (i == j) 
                cout << tri[n-1 + i] << " ";
                
            else if (i == j+1) 
                cout << tri[j] << " ";
                
            else if (j == i+1) 
                cout << tri[2*n-1 + i] << " ";
                
            else
                cout << 0 << " ";
        }
        cout << endl;
    }

    return 0;
}
