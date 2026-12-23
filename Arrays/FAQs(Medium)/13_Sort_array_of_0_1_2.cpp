// Given an array nums consisting of only 0, 1, or 2. Sort the array in non-decreasing order.
// The sorting must be done in-place, without making a copy of the original array.

#include <bits/stdc++.h>
using namespace std;

// Better TC: O(2n), SC: O(1)
// void sortArray(vector<int> & arr){
//     int n= arr.size();
//     int cnt0=0, cnt1=0, cnt2=0;

//     for(int i=0; i<n; i++){
//         if(arr[i]==0) cnt0++;
//         else if(arr[i]==1) cnt1++;
//         else cnt2++;
//     }

//     for(int i=0; i<cnt0; i++) arr[i]=0;
//     for(int i=cnt0; i<cnt0+cnt1; i++) arr[i]=1;
//     for(int i=cnt0+cnt1; i<n; i++) arr[i]=2;

// }


// Optimal TC: O(n), SC: O(1)
void sortArray(vector<int> & arr){
    int n= arr.size();
    int low=0, mid=0, high=n-1;

    while(mid <= high){
        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }
        else if(arr[mid]==1){
            mid++;
        }
        else{
            swap(arr[mid],arr[high]);
            high--;
        }
    }
}

int main(){
    vector<int> arr={0,1,2,0,1,2,1,2,0,0,0,1};

    sortArray(arr);
    cout << "[ ";
    for(int it : arr){
        cout << it << " ";
    }
    cout << "]";

    return 0;
}