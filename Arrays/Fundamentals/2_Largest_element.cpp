// Given an array of integers nums, return the value of the largest element in the array

#include <bits/stdc++.h>
using namespace std;

int largest(vector<int>& arr){
    int large=arr[0];
    for(int i=1; i<arr.size(); i++){
        if(arr[i]>large){
            large=arr[i];
        }
    }
    return large;
}

int main(){
    vector<int> arr= {7,2,8,4,1,5};

    cout << "Largest Element: " << largest(arr);

    return 0;
}