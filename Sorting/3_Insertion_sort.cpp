// Given an array of integers called nums, sort the array in non-decreasing order using the insertion sort algorithm and return the sorted array.
// A sorted array in non-decreasing order is an array where each element is greater than or equal to all preceding elements in the array.

#include <bits/stdc++.h>
using namespace std;

// Takes an element and place it in its correct order.
void BubbleSort(vector<int>& arr){
    int n=arr.size();

    for(int i=0; i<n; i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
            swap(arr[j-1],arr[j]);
            j--;
        }
    }
}

int main(){
    vector<int> arr= {13,46,24,52,20,9};

    BubbleSort(arr);
    for(int it : arr){
        cout << it << " ";
    }

    return 0;
}