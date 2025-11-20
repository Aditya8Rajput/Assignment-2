//Assignment 2 Question 1
//Roll No.: 1024240145

#include <iostream>
using namespace std;

int linear_search(int arr[], int n, int target) {
	for (int i = 0; i < n; i++) {
		if (arr[i] == target) {
			return i;
		}
	}
	return -1;
}

int binary_search(int arr[], int n, int target) {
	int start = 0, end = n - 1;

	while (start <= end) {
		int mid = start + (end - start) / 2;

		if (arr[mid] == target)
			return mid;
		else if (arr[mid] < target)
			start = mid + 1;
		else
			end = mid - 1;
	}
	return -1;
}

int main() {
	int arr[] = {10, 20, 30, 40, 50, 60};
	int n = sizeof(arr) / sizeof(arr[0]);

	cout << "Array elements: ";
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;

	int target;
	cout << "Enter target to search: ";
	cin >> target;

	int result1 = linear_search(arr, n, target);
	if (result1 != -1)
		cout << "Linear Search: Found at index " << result1 << endl;
	else
		cout << "Linear Search: Not found" << endl;

	int result2 = binary_search(arr, n, target);
	if (result2 != -1)
		cout << "Binary Search: Found at index " << result2 << endl;
	else
		cout << "Binary Search: Not found" << endl;

	return 0;
}
