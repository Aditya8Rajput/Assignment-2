//Assignment 2 Question 4 (2)
//Roll No.: 1024240145

#include<iostream>
#include<cstring>
using namespace std;

int main(){
	string str;
	cout<<"Enter Something:";
	getline(cin,str);
	
	for(int i=str.length() -1;i>=0;i--){
		cout<<str[i];
	}
	cout<<endl;
	
	return 0;
}
