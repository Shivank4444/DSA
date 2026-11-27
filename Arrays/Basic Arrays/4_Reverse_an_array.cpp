// Given an array arr of n elements. The task is to reverse the given array. The reversal of array should be inplace.

#include <bits/stdc++.h>
using namespace std;

void reverseArray(vector<int>& arr){
    int start=0;
    int end=arr.size()-1;

    while(start < end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}

int main(){
    vector<int> arr={1,2,3,4,5};
    reverseArray(arr);

    cout<< "Reversed Array: ";

    for(int i=0; i<arr.size(); i++){
        cout << arr[i] << " ";
    }

    return 0;
}