// Given an integer array nums of size n containing values from [1, n] and each value appears exactly once in the array, except for A, which appears twice and B which is missing.
// Return the values A and B, as an array of size 2, where A appears in the 0-th index and B in the 1st index.
// Note: You are not allowed to modify the original array.


#include <bits/stdc++.h>
using namespace std;

// Brute TC: O(n^2), SC: O(1)
// vector<int> findMissingRepeatingNumbers(vector<int>& arr) {
//     int n = arr.size();
//     int repeating = -1, missing = -1;

//     for(int i = 1; i <= n; i++) {
//         int cnt = 0;
//         for(int j = 0; j < n; j++) {
//             if(arr[j] == i) {
//                 cnt++;
//             }
//         }
//         if(cnt == 2) repeating = i;
//         else if(cnt == 0) missing = i;

//         if(repeating != -1 && missing != -1) {
//             break;
//         }
//     }

//     return {repeating, missing};
// }


// Better TC: O(2n), SC:O(n)
// vector<int> findMissingRepeatingNumbers(vector<int>& arr) {
//     int n = arr.size();
//     int hash[n + 1] = {0};

//     for(int i = 0; i < n; i++) {
//         hash[arr[i]]++;
//     }
//     int repeating = -1, missing = -1;

//     for(int i = 1; i <= n; i++) {
//         if(hash[i] == 2) repeating = i;
//         else if(hash[i] == 0) missing = i;

//         if(repeating != -1 && missing != -1) {
//             break;
//         }
//     }
//     return {repeating, missing};
// }


// int main() {
//     vector<int> arr = {4,3,6,2,1,1};

//     vector<int> ans = findMissingRepeatingNumbers(arr);

//     cout << "Repeating: " << ans[0] << endl;
//     cout << "Missing: " << ans[1] << endl;

//     return 0;
// }


// Optimal TC: O(n), SC: O(1)
vector<int> findMissingRepeatingNumbers(vector<int>& arr) {
    long long n = arr.size();
    // S - SN = x - y
    // S2 - S2N = x^2 - y^2
    long long SN = (n * (n + 1)) / 2;
    long long S2N = (n * (n + 1) * (2 * n + 1)) / 6;
    long long S = 0, S2 = 0;

    for(int i = 0; i < n; i++) {
        S += arr[i];
        S2 += (long long)arr[i] * (long long)arr[i];
    }

    long long val1 = S - SN;       // x - y
    long long val2 = S2 - S2N;     // x^2 - y^2
    val2 = val2 / val1;            // x + y

    long long x = (val1 + val2) / 2;
    long long y = x - val1;

    return {(int)x, (int)y};
}

int main() {
    vector<int> arr = {4,3,6,2,1,1};

    vector<int> ans = findMissingRepeatingNumbers(arr);

    cout << "[ ";
    for(int it : ans) {
        cout << it << " ";
    }
    cout << "]";

    return 0;
}
