// Given an array of integers called nums,sort the array in non-decreasing order using the bubble sort algorithm and return the sorted array.
// A sorted array in non-decreasing order is an array where each element is greater than or equal to all preceding elements in the array.

#include <bits/stdc++.h>
using namespace std;

// Push the max to the last by adjacent swaps.
void BubbleSort(vector<int>& arr){
    int n=arr.size();

    for(int i=n-1; i>=1; i--){
        int didSwap=0;
        for(int j=0; j<i; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j],arr[j+1]);
                didSwap=1;
            }
        }
        if(didSwap==0) break;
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