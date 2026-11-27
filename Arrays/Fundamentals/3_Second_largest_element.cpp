// Given an array of integers nums, return the second-largest element in the array. If the second-largest element does not exist, return -1.

#include <bits/stdc++.h>
using namespace std;

int secondLargest(vector<int>& arr){
    int second=arr[0];
    int large=arr[0];
    for(int i=1; i<arr.size(); i++) {
        if(arr[i] > large){
            second=large;
            large=arr[i];
        } else if(arr[i]<large && arr[i]>second){
            second=arr[i];
        }
    }
    if(second==INT_MIN){
        return -1;
    }
    return second;
}

int main(){
    vector<int> arr= {6,2,9,4,1,5,8};

    cout << "Second Largest Element: " << secondLargest(arr);

    return 0;
}