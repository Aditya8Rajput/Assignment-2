//Assignment 2 Question 4 (5)
//Roll No.: 1024240145

#include <iostream>
#include <string>
#include <cctype>   
using namespace std;

int main() {
	
    string str;
    
    cout << "Enter a string: ";
    cin >> str;  

    for (int i = 0; i < str.length(); i++) {
        str[i] = tolower(str[i]);  
    }

    cout << "Lowercase string: " << str << endl;

    return 0;
}

