// Given an integer array nums, find the subarray with the largest sum and return the sum of the elements present in that subarray.
// A subarray is a contiguous non-empty sequence of elements within an array.

#include <bits/stdc++.h>
using namespace std;

//Maximum Subarray Sum

// Brute TC: O(n^3), SC: O(1)
// int maxSubarraySum(vector<int> & arr){
//     int n= arr.size();
//     int maxi=INT_MIN;

//     for(int i=0; i<n; i++){
//         for(int j=i; j<n; j++){
//             int sum=0;
//             for(int k=i; k<=j; k++){
//                 sum+= arr[k];
//                 maxi= max(sum, maxi);
//             }
//         }
//     }
//     return maxi;
// }


// Better TC: O(n^2), SC: O(1)
// int maxSubarraySum(vector<int> & arr){
//     int n= arr.size();
//     int maxi=INT_MIN;

//     for(int i=0; i<n; i++){
//         int sum=0;
//         for(int j=i; j<n; j++){
//             sum+= arr[j];
//             maxi= max(sum, maxi);
//         }
//     }
//     return maxi;
// }


// Optimal TC: O(n), SC: O(1)
// int maxSubarraySum(vector<int> & arr){
//     int n= arr.size();
//     int maxi=INT_MIN;
//     int sum=0;

//     for(int i=0; i<n; i++){
//         sum+=arr[i];
//         if(sum > maxi){
//             maxi=sum;
//         }
//         if(sum<0){
//             sum=0;
//         }
//     }
//     return maxi;
// }

// int main(){
//     vector<int> arr={-2,-3,4,-1,-2,1,5,-3};

//     int ans = maxSubarraySum(arr);
//     cout << ans;

//     return 0;
// }

// Printing the subarray
vector<int> maxSubarraySum(vector<int> & arr){
    int n= arr.size();
    int maxi=INT_MIN;
    int sum=0;
    int start=0, ansStart=-1, ansEnd=-1;

    for(int i=0; i<n; i++){
        if(sum==0) start=i;
        sum+=arr[i];
        if(sum > maxi){
            maxi=sum;
            ansStart=start, ansEnd=i;
        }
        if(sum<0){
            sum=0;
        }
    }
    vector<int> ans;

    for(int i = ansStart; i <= ansEnd; i++) {
        ans.push_back(arr[i]);
    }

    return ans;
}


int main(){
    vector<int> arr={-2,-3,4,-1,-2,1,5,-3};

    vector<int> ans = maxSubarraySum(arr);
    cout << "[ ";
    for(int it : ans){
        cout << it << " ";
    }
    cout << "]";

    return 0;
}