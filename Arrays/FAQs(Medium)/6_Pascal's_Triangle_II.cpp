// Given an integer r, return all the values in the rth row (1-indexed) in Pascal's Triangle in correct order.

// In Pascal's triangle:
// The first row has one element with a value of 1.
// Each row has one more element in it than its previous row.
// The value of each element is equal to the sum of the elements directly above it when arranged in a triangle format.

#include <bits/stdc++.h>
using namespace std;

// TC:O(n), SC:O(n)
vector<int> pascalTriangleII(int n){
    long long ans=1;
    vector<int> res;
    res.push_back(ans);

    for(int i=1; i<n; i++) {
        ans=ans*(n-i);
        ans=ans/i;
        res.push_back(ans);
    }
    return res;
}

int main(){
    int r=6;
    vector<int> res=pascalTriangleII(r);

    for(int x : res){
        cout << x << " ";
    }

    return 0;
}