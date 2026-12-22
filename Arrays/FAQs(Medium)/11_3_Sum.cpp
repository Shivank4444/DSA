// Given an integer array arr. Return all triplets such that:
// i != j, i != k, and j != k
// arr[i] + arr[j] + arr[k] == 0.
// Notice that the solution set must not contain duplicate triplets. One element can be a part of multiple triplets. The output and the triplets can be returned in any order.


#include <bits/stdc++.h>
using namespace std;

// Brute TC: O(n^3 * log(No. of unique)), SC: 2*O(No. of triplets)
// vector<vector<int>> triplet(vector<int>& arr, int n) {
//     set<vector<int>> st;

//     for(int i = 0; i < n; i++) {
//         for(int j = i + 1; j < n; j++) {
//             for(int k = j + 1; k < n; k++) {
//                 if(arr[i] + arr[j] + arr[k] == 0) {
//                     vector<int> temp = {
//                         arr[i], arr[j], arr[k]
//                     };

//                     sort(temp.begin(), temp.end());

//                     st.insert(temp);
//                 }
//             }
//         }
//     }
//     vector<vector<int>> ans(st.begin(), st.end());
//     return ans;
// }

// int main() {

//     vector<int> arr = {-1, 0, 1, 2, -1, -4};
//     int n = arr.size();

//     vector<vector<int>> ans = triplet(arr, n);

//     for(auto row : ans) {
//         cout << "[ ";
//         for(int x : row) {
//             cout << x << " ";
//         }
//         cout << "]" << endl;
//     }

//     return 0;
// }



// Better TC: O(n^2 * log M), SC: O(n)+2*O(No. of unique)
// vector<vector<int>> triplet(int n, vector<int>& arr) {
//     set<vector<int>> st;

//     for(int i = 0; i < n; i++) {
//         set<int> hashset;
//         for(int j = i + 1; j < n; j++) {
//             int third = -(arr[i] + arr[j]);
//             if(hashset.find(third) != hashset.end()) {
//                 vector<int> temp = {
//                     arr[i], arr[j], third
//                 };

//                 sort(temp.begin(), temp.end());
//                 st.insert(temp);
//             }
//             hashset.insert(arr[j]);
//         }
//     }
//     vector<vector<int>> ans(st.begin(), st.end());
//     return ans;
// }

// int main() {
//     vector<int> arr = {-1, 0, 1, 2, -1, -4};
//     int n = arr.size();

//     vector<vector<int>> ans = triplet(n, arr);

//     for(auto row : ans) {
//         cout << "[ ";
//         for(int x : row) {
//             cout << x << " ";
//         }
//         cout << "]" << endl;
//     }
//     return 0;
// }



// Optimal TC: O(nlogn + n^2), SC: O(No. of unique triplets)
vector<vector<int>> triplet(int n, vector<int>& arr) {
    vector<vector<int>> ans;

    sort(arr.begin(), arr.end());

    for(int i = 0; i < n; i++) {
        if(i > 0 && arr[i] == arr[i-1]) continue;
        int j = i + 1;
        int k = n - 1;

        while(j < k) {
            int sum = arr[i] + arr[j] + arr[k];

            if(sum < 0) {
                j++;
            }
            else if(sum > 0) {
                k--;
            }
            else {
                vector<int> temp = {arr[i], arr[j], arr[k]};
                ans.push_back(temp);

                j++;
                k--;
                while(j < k && arr[j] == arr[j-1]) j++;
                while(j < k && arr[k] == arr[k+1]) k--;
            }
        }
    }
    return ans;
}

int main() {
    vector<int> arr = {-1, 0, 1, 2, -1, -4};
    int n = arr.size();

    vector<vector<int>> ans = triplet(n, arr);

    for(auto row : ans) {
        cout << "[ ";
        for(int x : row) {
            cout << x << " ";
        }
        cout << "]" << endl;
    }
    return 0;
}
