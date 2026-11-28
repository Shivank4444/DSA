// Given two sorted arrays numss1 and numss2, return an array that contains the union of these two arrays. The elements in the union must be in ascending order.
// The union of two arrays is an array where all values are distinct and are present in either the first array, the second array, or both.

#include <bits/stdc++.h>
using namespace std;

vector<int> findUnion(vector<int>& nums1, vector<int>& nums2){
    int i=0, j=0;
    
    vector<int> result;

    while(i<nums1.size() && j<nums2.size()){
        int num;
        if(nums1[i]<nums2[j]){
            num= nums1[i];
            i++;
        } 
        else if(nums1[i]>nums2[j]){
            num= nums2[j];
            j++;
        } 
        else{
            num=nums1[i];
            i++;
            j++;
        }

        if(result.empty() || result.back()!=num){
            result.push_back(num);
        }
    }

    while(i<nums1.size()){
        if(result.empty() || result.back()!=nums1[i]){
            result.push_back(nums1[i]);
        }
        i++;
    }
    while(j<nums2.size()){
        if(result.empty() || result.back()!=nums2[j]){
            result.push_back(nums2[j]);
        }
        j++;
    }

    return result;
}

int main(){
    vector<int> nums1 = {1, 2, 3, 4, 5};
    vector<int> nums2 = {1, 2, 7};

    vector<int> result = findUnion(nums1, nums2);

    for (int num : result) {
        cout << num << " ";
    }
    
    return 0;
}