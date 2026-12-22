// Given an array of integers nums and an integer target. Return the indices(0 - indexed) of two elements in nums such that they add up to target.
// Each input will have exactly one solution, and the same element cannot be used twice. Return the answer in any order.


#include <bits/stdc++.h>
using namespace std;

// Brute TC: O(n^2)
// vector<int> twoSum(vector<int>& arr, int target) {
//     int n = arr.size();

//     for(int i = 0; i < n; i++) {
//         for(int j = i + 1; j < n; j++) {
//             if(arr[i] + arr[j] == target) {
//                 return {i, j};
//             }
//         }
//     }
//     return {-1, -1};
// }

// int main() {
//     vector<int> arr = {2, 6, 5, 8, 11};
//     int target = 14;

//     vector<int> ans = twoSum(arr, target);

//     cout << ans[0] << " " << ans[1];

//     return 0;
// }



// Better TC: O(n logn), SC: O(n)
// string twoSum(vector<int>& arr, int n, int target){
//     map<int,int> mpp;
//     for(int i=0; i<n; i++){
//         int a = arr[i];
//         int more = target - a;
//         if(mpp.find(more) != mpp.end()){
//             return "Yes";
//         }
//         mpp[a] = i;
//     }
//     return "No";
// }

// int main() {
//     vector<int> arr = {2, 6, 5, 8, 11};
//     int n = arr.size();
//     int target = 14;

//     string ans = twoSum(arr, n, target);

//     cout << ans;

//     return 0;
// }

// 2nd Variety Better TC: O(n logn), SC: O(n)
// vector<int> twoSum(vector<int>& arr, int target){
//     map<int,int> mpp;
//     int n = arr.size();
//     for(int i=0; i<n; i++){
//         int a = arr[i];
//         int more = target - a;
//         if(mpp.find(more) != mpp.end()){
//             return {mpp[more], i};
//         }
//         mpp[a] = i;
//     }
//     return {-1,-1};
// }

// int main() {
//     vector<int> arr = {2, 6, 5, 8, 11};
//     int target = 14;

//     vector<int> ans = twoSum(arr, target);

//     cout << ans[0] << " " << ans[1];

//     return 0;
// }


// Optimal TC: O(n)+O(nlogn), SC: O(1)
string twoSum(vector<int>& arr, int n, int target){
    int left = 0, right = n-1;
    sort(arr.begin(), arr.end());

    while(left < right){
        int sum = arr[left] + arr[right];
        if(sum == target){
            return "Yes";
        }
        else if(sum < target) left++;
        else right--;
    }
    return "No";
}

int main() {
    vector<int> arr = {2, 6, 5, 8, 11};
    int n = arr.size();
    int target = 14;

    string ans = twoSum(arr, n, target);

    cout << ans;

    return 0;
}