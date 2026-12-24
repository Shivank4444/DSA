// Given an integer array nums of size n. Return all elements which appear more than n/3 times in the array. The output can be returned in any order.

#include <bits/stdc++.h>
using namespace std;


// Brute TC: O(n^2), SC: O(1)
// vector<int> majority_element_II(vector<int>& arr){
//     int n=arr.size();
//     vector<int> ans;
//     int cnt;

//     for(int i=0; i<n; i++){
//         if(ans.size()==0 || ans[0] != arr[i]){
//             cnt=0;
//             for(int j=0; j<n; j++){
//                 if(arr[i]==arr[j]){
//                     cnt++;
//                 }
//             }
//             if(cnt>n/3){
//                 ans.push_back(arr[i]);
//             }
//         }
//         if(ans.size()==2) break;
//     }
//     return ans;
// }


// Better TC: O(n logn), SC: O(n)
// vector<int> majority_element_II(vector<int>& arr){
//     int n=arr.size();
//     vector<int> ans;
//     map<int,int> mpp;
//     int mini= (int) (n/3) + 1;

//     for(int i=0; i<n; i++){
//         mpp[arr[i]]++;
//         if(mpp[arr[i]]==mini){
//             ans.push_back(arr[i]);
//         }
//         if(ans.size()==2) break;
//     }
//     return ans;
// }


// Optimal TC: O(2n), SC: O(1)
vector<int> majority_element_II(vector<int>& arr){
    int n= arr.size();
    int cnt1=0, cnt2=0;
    int ele1=INT_MIN;
    int ele2=INT_MIN;

    for(int i=0; i<n; i++){ 
        if(cnt1==0 && arr[i] != ele2){
            cnt1=1;
            ele1=arr[i];
        }
        else if(cnt2==0 && arr[i] != ele1){
            cnt2=1;
            ele2=arr[i];
        }
        else if(arr[i]==ele1) cnt1++;
        else if(arr[i]==ele2) cnt2++;
        else{
            cnt1--;
            cnt2--;
        }
    }
    vector<int> ans;
    cnt1=0, cnt2=0;
    for(int i=0; i<n; i++){ 
        if(arr[i]==ele1) cnt1++;
        if(arr[i]==ele2) cnt2++;
    }
    int mini = (int) (n/3) + 1;
    if(cnt1 >= mini) ans.push_back(ele1);
    if(cnt2 >= mini) ans.push_back(ele2);

    return ans;
}


int main(){
    vector<int> arr={1,1,1,2,2,3,3,3};

    vector<int> ans= majority_element_II(arr);
    cout << "[ ";
    for(int it : ans){
        cout << it << " ";
    }
    cout << "]";

    return 0;
}