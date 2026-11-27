// Given an array arr of size n, the task is to check if the given array is sorted in (ascending / Increasing / Non-decreasing) order. If the array is sorted then return True, else return False.

#include <bits/stdc++.h>
using namespace std;

bool isSorted(vector<int>& arr){
    for(int i=0; i<arr.size()-1; i++){
        if(arr[i] > arr[i+1]){
            return false;
        }
    }
    return true;
}

int main(){
    vector<int> arr = {1,2,3,4,5,6};
    if (isSorted(arr)) {
        cout << "True";
    }
    else{
        cout << "False";
    }
    return 0;
}