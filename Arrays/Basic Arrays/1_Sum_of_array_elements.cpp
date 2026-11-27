// Given an array arr of size n, the task is to find the sum of all the elements in the array.

#include <bits/stdc++.h>
using namespace std;

int sum(int arr[], int n) {
        int summ=0;
	    for(int i=0; i<n; i++){
            summ+=arr[i];
        }
        return summ;
	}

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Sum of array elements: " << sum(arr, n);
    return 0;
}