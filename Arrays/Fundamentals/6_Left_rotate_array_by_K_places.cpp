// Given an integer array nums and a non-negative integer k, rotate the array to the left by k steps.

#include <bits/stdc++.h>
using namespace std;

void reverseArray(vector<int>& arr, int start, int end){
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}

void leftRotate(vector<int>& arr, int k){
    int n = arr.size();

    if(n===0) return;

    k = k % n;

    reverseArray(arr, 0, k-1);
    reverseArray(arr, k, n-1);
    reverseArray(arr, 0, n-1);

}

int main(){
    vector<int> arr={1,2,3,4,5,6};
    int k = 3;

    leftRotate(arr, k);

    cout << "Left Rotated Array: ";

    for (int num : arr) {
        cout << num << " ";
    }
    return 0;
}