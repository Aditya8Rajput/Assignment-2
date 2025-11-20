//Assignment 2 Question 3
//Roll No.: 1024240145

#include <iostream>
using namespace std;

int findMissingLinear(int arr[], int n) {
	int total = n * (n + 1) / 2;
	int sum = 0;
	for (int i = 0; i < n - 1; i++) {
		sum += arr[i];
	}
	return total - sum;
}


int findMissingBinary(int arr[], int n) {
	int start = 0, end = n - 2;
	while (start <= end) {
		int mid = start + (end - start) / 2;

		if (arr[mid] == mid + 1)
			start = mid + 1;
		else
			end = mid - 1;
	}

	return start + 1;
}

int main() {
	int n;
	cout << "Enter array size (n): ";
	cin >> n;

	int arr[100];
	cout << "Enter " << n - 1 << " sorted array elements (from 1 to n, missing one): ";
	for (int i = 0; i < n - 1; i++) {
		cin >> arr[i];
	}

	int missingLinear = findMissingLinear(arr, n);
	cout << "Missing number (Linear): " << missingLinear << endl;

	int missingBinary = findMissingBinary(arr, n);
	cout << "Missing number (Binary Search): " << missingBinary << endl;

	return 0;
}
