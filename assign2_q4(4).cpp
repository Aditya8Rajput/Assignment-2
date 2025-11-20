//Assignment 2 Question 4 (4)
//Roll No.: 1024240145

#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
	string str[100];
	int n;
	cout<<"Enter number of string :";
	cin>>n;
	
	cout<<"Enter "<<n<<" Words :"<<endl;
	for(int i=0;i<n;i++){
		cin>>str[i];
		
	}
	
	cout<<endl;
	sort(str,str+n);
	
	cout<<"String in alphabetical order :"<<endl;
	for(int i=0;i<n;i++){
		cout<<str[i]<<endl;
		
	}
	return 0;
}
