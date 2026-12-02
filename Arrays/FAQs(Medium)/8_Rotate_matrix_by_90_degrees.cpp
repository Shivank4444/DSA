// Given an N * N 2D integer matrix, rotate the matrix by 90 degrees clockwise.
// The rotation must be done in place, meaning the input 2D matrix must be modified directly.


#include <bits/stdc++.h>
using namespace std;

// Brute TC:0(n^2), SC:O(n^2)
// vector<vector<int>> rotateMatrix(vector<vector<int>>& matrix){
//     int n=matrix.size();
//     vector<vector<int>> ans(n, vector<int>(n));

//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             ans[j][n-1-i]=matrix[i][j];
//         }
//     }
//     return ans;
// }

// int main(){
//     vector<vector<int>> matrix = {{1, 2, 3},
//                                   {4, 5, 6}, 
//                                   {7, 8, 9}};
//     vector<vector<int>> ans=rotateMatrix(matrix);
//     for(auto row : ans){
//         for(int x : row){
//             cout << x << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }


// Optimal
void rotateMatrix(vector<vector<int>>& matrix){
    int n=matrix.size();
    // TC: O(n/2 * n/2)
    for(int i=0; i<n-1; i++){  // transpose
        for(int j=i+1; j<n; j++){
            swap(matrix[i][j], matrix[j][i]);
        }
    }
    // TC: O(n * n/2)
    for(int i=0; i<n; i++){
        // row is matrix[i]
        reverse(matrix[i].begin(), matrix[i].end());
    }
}


int main(){
    vector<vector<int>> matrix = {{1, 2, 3},
                                  {4, 5, 6}, 
                                  {7, 8, 9}};
    rotateMatrix(matrix);
    for(auto row : matrix){
        for(int x : row){
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}