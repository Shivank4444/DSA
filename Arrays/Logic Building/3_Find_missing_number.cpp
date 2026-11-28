// Given an integer array of size n containing distinct values in the range from 0 to n (inclusive), return the only number missing from the array within this range.

#include <bits/stdc++.h>
using namespace std;

int missingNumber(vector<int>& arr){
    int n= arr.size();

    int expectedSum= n*(n+1)/2;

    int actualSum= 0;

    for(int num : arr){
        actualSum += num;
    }
    return expectedSum-actualSum;
}

int main(){
    vector<int> arr={3,0,1};

    cout << "Missing number: " << missingNumber(arr);

    return 0;
}