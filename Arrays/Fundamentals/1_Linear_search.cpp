// Given an array of integers nums and an integer target, find the smallest index (0 based indexing) where the target appears in the array. If the target is not found in the array, return -1

#include <bits/stdc++.h>
using namespace std;

int linearSearch(vector<int>& arr,int target){
    for(int i=0; i<arr.size(); i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}

int main(){
    vector<int> arr= {3,5,2,4,1};
    int target= 8;
    int ans =linearSearch(arr, target);
    if(ans==-1){
        cout << "The value " << target << " does not occur in the array";
    }
    else {
        cout << "Target element " << arr[ans] <<" at index : " << ans;
    }
}