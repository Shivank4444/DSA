// Given an integer array nums, rotate the array to the left by one.
// Note: There is no need to return anything, just modify the given array.

#include <bits/stdc++.h>
using namespace std;

void LeftRotateArray(vector<int>& arr){
    int temp=arr[0];
    for (int i=0; i<arr.size()-1; i++){
        arr[i]=arr[i+1];
    }
    arr[arr.size()-1]=temp;
}

int main(){
    vector<int> arr={1,2,3,4,5,6};

    LeftRotateArray(arr);

    for(int num : arr){
        cout << num << " ";
    }
    return 0;
}