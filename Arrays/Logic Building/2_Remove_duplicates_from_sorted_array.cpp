// Given an integer array nums sorted in non-decreasing order, remove all duplicates in-place so that each unique element appears only once.
// Return the number of unique elements in the array.

#include <bits/stdc++.h>
using namespace std;


// int main() {
//     vector<int> arr = {1, 1, 1, 2, 2, 3, 3, 3};

//     unordered_set<int> seen;
//     vector<int> result;

//     for (int x : arr) {
//         if (seen.insert(x).second) {
//             result.push_back(x);
//         }
//     }

//     for (int x : result) {
//         cout << x << " ";
//     }

//     return 0;
// }

int removeDuplicates(vector<int>& arr) {
    int i=0;
    for(int j=1; j<arr.size(); j++){
        if(arr[i]!=arr[j]){
            i++;
            arr[i]=arr[j];
        }
    }
    int k=i+1;
    arr.resize(k);
    return k;
}

int main(){
    vector<int> arr={0, 0, 3, 3, 5, 6};

    int k = removeDuplicates(arr);

    cout << "Unique count: " << k << endl;

    cout << "Array after removing duplicates: ";
    for (int num : arr) {
        cout << num << " ";
    }
    return 0;
}