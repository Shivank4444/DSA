// Given an integer array nums, move all the 0's to the end of the array. The relative order of the other elements must remain the same.
// This must be done in place, without making a copy of the array.

#include <bits/stdc++.h>
using namespace std;

void MoveZerosEnd(vector<int>& arr){
    int j=0;
    for(int i=0; i<arr.size(); i++){
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
        }
    }
}

int main(){
    vector<int> arr={0,1,4,0,5,2};

    MoveZerosEnd(arr);

    cout << "Modified Array: ";

    for(int num : arr){
        cout << num << " ";
    }

    return 0;
}