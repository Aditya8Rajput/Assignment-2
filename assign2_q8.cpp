//Assignment 2 Question 8
//Roll No.: 1024240145

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int count = 0; 

    
    for (int i = 0; i < n; i++) {
        bool isD = true;

       
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                isD = false;
                break;
            }
        }

        if (isD) {
            count++;
        }
    }

    cout << "Total distinct elements = " << count << endl;

    return 0;
}

