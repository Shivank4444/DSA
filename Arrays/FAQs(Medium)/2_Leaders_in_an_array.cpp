// Given an integer array nums, return a list of all the leaders in the array.
// A leader in an array is an element whose value is strictly greater than all elements to its right in the given array. The rightmost element is always a leader. The elements in the leader array must appear in the order they appear in the nums array.

#include <bits/stdc++.h>
using namespace std;

// Brute TC:O(n^2), SC:O(n)
// vector<int> Leaders(vector<int>& arr){
//     vector<int> ans;
//     for(int i=0; i<arr.size(); i++){
//         bool leader=true;
//         for(int j=i+1; j<arr.size(); j++){
//             if(arr[j]> arr[i]){
//                 leader=false;
//                 break;
//             }
//         }
//         if(leader==true) ans.push_back(arr[i]);
//     }
//     return ans;
// }

// Optimal TC:O(nlogn), SC:O(n)
vector<int> Leaders(vector<int>& arr){
    vector<int> ans;
    int n=arr.size();
    int maxi=INT_MIN;
    
    for(int i=n-1; i>=0; i--){
        if(arr[i]>maxi){
            ans.push_back(arr[i]);
        }
        maxi=max(arr[i],maxi);
    }

    sort(ans.begin(), ans.end());
    return ans;
}



int main(){
    vector<int> arr={1, 2, 5, 3, 1, 2};

    vector<int> ans = Leaders(arr);

    cout << "Leaders in array: ";
    for(int x : ans){
        cout << x << " ";
    }

    return 0;
}