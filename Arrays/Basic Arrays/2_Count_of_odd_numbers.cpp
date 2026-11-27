// Given an array of n elements. The task is to return the count of the number of odd numbers in the array.

#include <bits/stdc++.h>
using namespace std;

int countOdd(vector<int>& arr){
    int count=0;
    for(int i=0; i<arr.size(); i++) {
        if(arr[i]%2 != 0) {
            count++;
        }
    }
    return count;
}

int main(){
    vector<int> arr = {1, 2, 3, 4, 5};
    cout << "Count of odd numbers: " << countOdd(arr);
    return 0;
}