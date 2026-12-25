// Given an array of integers nums, sort the array in non-decreasing order using the selection sort algorithm and return the sorted array.
// A sorted array in non-decreasing order is an array where each element is greater than or equal to all previous elements in the array.

#include <bits/stdc++.h>
using namespace std;

// Select minimums & swap
void selectionSort(vector<int>& arr){
    int n=arr.size();
    int mini;

    for(int i=0; i<n-1; i++){
        mini=i;
        for(int j=i; j<n; j++){
            if(arr[j] < arr[mini]) mini=j;
        }
        swap(arr[i], arr[mini]);
    }
}

int main(){
    vector<int> arr= {13,46,24,52,20,9};

    selectionSort(arr);
    for(int it : arr){
        cout << it << " ";
    }

    return 0;
}