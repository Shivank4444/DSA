// Given an integer array nums of size n, return the majority element of the array.
// The majority element of an array is an element that appears more than n/2 times in the array. The array is guaranteed to have a majority element.

#include <bits/stdc++.h>
using namespace std;

// Brute TC: O(n^2), SC:O(1)
// int majorityElement(vector<int>& arr){
//     int n=arr.size();
//     for(int i=0; i<n; i++){
//         int count=0;
//         for(int j=0; j<n; j++){
//             if(arr[j]==arr[i]){
//                 count++;
//             }
//         }
//         if(count > n/2){
//             return arr[i];
//         }
//     }
//     return -1;
// }

// Better TC: O(nlogn), SC:O(n)
// int majorityElement(vector<int>& arr){
//     int n=arr.size();
//     map<int,int> mpp;
    
//     for(int i=0; i<n; i++){
//         mpp[arr[i]]++;
//     }
//     for(auto it : mpp){
//         if(it.second > n/2){
//             return it.first;
//         }
//     }
//     return -1;
// }

// Optimal TC: O(n), SC:O(1) [Moore's Voting Algo]
int majorityElement(vector<int>& arr){
    int count=0;
    int ele;

    for(int i=0; i<arr.size(); i++){ // find the element
        if(count==0){
            count=1;
            ele=arr[i];
        }
        else if(arr[i]==ele){
            count++;
        }
        else{
            count--;
        }
    }
    int count1=0;
    for(int i=0; i<arr.size(); i++){ // Verify element
        if(arr[i]==ele){
            count1++;
        }
    }

    if(count1 > arr.size()/2){
        return ele;
    }

    return -1;
}


int main(){
    vector<int> arr={7, 0, 0, 1, 7, 7, 2, 7, 7};

    cout << "Majority Element: " << majorityElement(arr);

    return 0;
}