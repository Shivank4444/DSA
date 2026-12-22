// Given an integer array nums and an integer target. Return all quadruplets [nums[a], nums[b], nums[c], nums[d]] such that:
// a, b, c, d are all distinct valid indices of nums.
// nums[a] + nums[b] + nums[c] + nums[d] == target.
// Notice that the solution set must not contain duplicate quadruplets. One element can be a part of multiple quadruplets. The output and the quadruplets can be returned in any order.


#include <bits/stdc++.h>
using namespace std;

// Better TC: O(n^3 * log m), SC: O(n)+2*O(No. of quads)
// vector<vector<int>> fourSum(vector<int>& arr, int target) {
//     int n = arr.size();
//     set<vector<int>> st;

//     for(int i = 0; i < n; i++) {
//         for(int j = i + 1; j < n; j++) {
//             set<long long> hashset;

//             for(int k = j + 1; k < n; k++) {
//                 long long sum = arr[i] + arr[j];
//                 sum += arr[k];
//                 long long fourth = target - sum;

//                 if(hashset.find(fourth) != hashset.end()) {
//                     vector<int> temp = {
//                         arr[i], arr[j], arr[k], (int)fourth
//                     };

//                     sort(temp.begin(), temp.end());
//                     st.insert(temp);
//                 }
//                 hashset.insert(arr[k]);
//             }
//         }
//     }
//     vector<vector<int>> ans(st.begin(), st.end());
//     return ans;
// }

// int main() {
//     vector<int> arr = {1, 0, -1, 0, -2, 2};
//     int target = 0;

//     vector<vector<int>> ans = fourSum(arr, target);

//     for(auto row : ans) {
//         cout << "[ ";
//         for(int x : row) {
//             cout << x << " ";
//         }
//         cout << "]" << endl;
//     }

//     return 0;
// }




// Optimal TC: O(n^3), SC: O(No. of quads)
vector<vector<int>> fourSum(vector<int>& arr, int target) {
    int n = arr.size();
    vector<vector<int>> ans;
    sort(arr.begin(), arr.end());

    for(int i = 0; i < n; i++) {
        if(i > 0 && arr[i] == arr[i-1]) continue;

        for(int j = i + 1; j < n; j++) {
            if(j != (i + 1) && arr[j] == arr[j-1]) continue;
            int k = j + 1;
            int l = n - 1;

            while(k < l) {
                long long sum = arr[i];
                sum += arr[j];
                sum += arr[k];
                sum += arr[l];
                if(sum == target) {
                    vector<int> temp = {
                        arr[i], arr[j], arr[k], arr[l]
                    };
                    ans.push_back(temp);
                    k++;
                    l--;

                    while(k < l && arr[k] == arr[k-1]) k++;
                    while(k < l && arr[l] == arr[l+1]) l--;
                }
                else if(sum < target) {
                    k++;
                }
                else {
                    l--;
                }
            }
        }
    }
    return ans;
}

int main() {
    vector<int> arr = {1,1,1,2,2,2,3,3,3,4,4,4,5,5};
    int target = 8;

    vector<vector<int>> ans = fourSum(arr, target);

    for(auto row : ans) {
        cout << "[ ";
        for(int x : row) {
            cout << x << " ";
        }
        cout << "]" << endl;
    }
    return 0;
}
