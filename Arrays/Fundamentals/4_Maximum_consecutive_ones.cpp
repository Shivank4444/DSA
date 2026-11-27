// Given a binary array nums, return the maximum number of consecutive 1s in the array.
// A binary array is an array that contains only 0s and 1s.

#include <bits/stdc++.h>
using namespace std;

int MaxConsecutiveOnes(vector<int>& arr){
    int count=0;
    int maxCount=0;

    for(int i=0; i<arr.size(); i++) {
        if(arr[i]==1){
            count++;
            maxCount = max(count,maxCount);
        } else{
            count=0;
        }
    }
    return maxCount;
}


int main(){
    vector<int> arr= {1,1,0,0,1,1,1,0};

    cout << "Max Consecutive Ones: " << MaxConsecutiveOnes(arr);

    return 0;
}