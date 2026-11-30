// Given an integer array nums of even length consisting of an equal number of positive and negative integers.Return the answer array in such a way that the given conditions are met:
// Every consecutive pair of integers have opposite signs.
// For all integers with the same sign, the order in which they were present in nums is preserved.
// The rearranged array begins with a positive integer.

#include <bits/stdc++.h>
using namespace std;

//  Brute TC:O(n+n/2), SC:O(n)
// vector<int> rearrangeArray(vector<int>& arr){
//     int n= arr.size();
//     vector<int> ans(n);

//     vector<int> pos, neg;

//     for(int num : arr){
//         if(num > 0){
//             pos.push_back(num);
//         }
//         else{
//             neg.push_back(num);
//         }
//     }

//     for(int i=0; i<n/2; i++){
//         ans[2*i]=pos[i];
//         ans[2*i+1]=neg[i];
//     }

//     return ans;
// }


// Optimal TC:O(n), SC:O(n)
// vector<int> rearrangeArray(vector<int>& arr){
//     int n= arr.size();
//     vector<int> ans(n, 0);
//     int posIndex = 0, negIndex = 1;

//     for(int i=0; i<n; i++){
//         if(arr[i] < 0){
//             ans[negIndex]=arr[i];
//             negIndex += 2;
//         }
//         else{
//             ans[posIndex]=arr[i];
//             posIndex += 2;
//         }
//     }

//     return ans;
// }

// Second Variety TC:O(2n), SC:O(n)
vector<int> rearrangeArray(vector<int>& arr){
    int n= arr.size();
    vector<int> pos, neg;

    for(int num : arr){
        if(num > 0){
            pos.push_back(num);
        }
        else{
            neg.push_back(num);
        }
    }

    if(pos.size() > neg.size()){
        for(int i=0; i<neg.size(); i++){
            arr[2*i]=pos[i];
            arr[2*i+1]=neg[i];
        }
        int index = neg.size()*2;
        for(int i=neg.size(); i<pos.size(); i++){
            arr[index]=pos[i];
            index++;
        }
    }
    else{
        for(int i=0; i<pos.size(); i++){
            arr[2*i]=pos[i];
            arr[2*i+1]=neg[i];
        }
        int index = pos.size()*2;
        for(int i=pos.size(); i<neg.size(); i++){
            arr[index]=neg[i];
            index++;
        }
    }
    
    return arr;
}

int main(){
    vector<int> arr={2, 4, 5, -1, -3, -4};

    vector<int> ans= rearrangeArray(arr);

    cout << "Rearranged array: ";
    for(int x : ans){
        cout << x << " ";
    }

    return 0;
}