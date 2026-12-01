// Given an integer n, return the first n (1-Indexed) rows of Pascal's triangle.

// In Pascal's triangle:
// The first row has one element with a value of 1.
// Each row has one more element in it than its previous row.
// The value of each element is equal to the sum of the elements directly above it when arranged in a triangle format.

#include <bits/stdc++.h>
using namespace std;

// long long nCr(int n, int r){
//     long long res=1;
//     for(int i=0; i<r; i++){
//         res=res*(n-i);
//         res=res/(i+1);
//     }
//     return res;
// }
// // TC:O(n*n*r)~O(n^3), SC:O(n^2)
// vector<vector<int>> pascalTriangleIII(int n){
//     vector<vector<int>> ans;
//     for(int row=1; row<=n; row++){
//         vector<int> temp={};
//         for(int col=1; col<=row; col++){
//             temp.push_back(nCr(row-1,col-1));
//         }
//         ans.push_back(temp);
//     }
//     return ans;
// }


vector<int> generateRow(int row){
    long long ans=1;
    vector<int> res;
    res.push_back(ans);

    for(int col=1; col<row; col++) {
        ans=ans*(row-col);
        ans=ans/col;
        res.push_back(ans);
    }
    return res;
}
// TC:O(n*n)~O(n^2), SC:O(n^2)
vector<vector<int>> pascalTriangleIII(int n){
    vector<vector<int>> ans;
    for(int i=1; i<=n; i++){
        ans.push_back(generateRow(i));
    }
    return ans;
}



int main(){
    int n=6;
    vector<vector<int>> ans = pascalTriangleIII(n);

    for (auto res : ans) {
        for (auto x : res) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}