// Given an m x n integer matrix matrix, if an element is 0, set its entire row and column to 0. You must do it in place.

#include <bits/stdc++.h>
using namespace std;

// void markRow(vector<vector<int>>& matrix, int i){
//     int m=matrix[0].size();

//     for(int j=0; j<m; j++){
//         if(matrix[i][j]!=0){
//             matrix[i][j]=-1;
//         }
//     }
// }
// void markCol(vector<vector<int>>& matrix, int j){
//     int n=matrix.size();

//     for(int i=0; i<n; i++){
//         if(matrix[i][j]!=0){
//             matrix[i][j]=-1;
//         }
//     }
// }
// // Brute TC: O((n*m)*(n+m)+(n*m)) ~O(n^3)
// void setZeroes(vector<vector<int>>& matrix){
//     int n=matrix.size();
//     int m=matrix[0].size();

//     for(int i=0; i<n; i++){
//         for(int j=0; j<m; j++){
//             if(matrix[i][j]==0){
//                 markRow(matrix, i);
//                 markCol(matrix, j);
//             }
//         }
//     }

//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < m; j++) {
//             if(matrix[i][j] == -1) {
//                 matrix[i][j] = 0;
//             }
//         }
//     }
// }

// int main(){
//     vector<vector<int>> matrix = {
//         {1, 1, 1},
//         {1, 0, 1},
//         {1, 1, 1}
//     };

//     setZeroes(matrix);

//     for(auto row : matrix) {
//         for(int x : row) {
//             cout << x << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }



// Better TC: O(2*n*m), SC: O(n)+O(m)
vector<vector<int>> zeroMatrix(vector<vector<int>>& matrix, int n, int m){
    vector<int> col(m,0);
    vector<int> row(n,0);

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(matrix[i][j]==0){
                row[i]=1;
                col[j]=1;
            }
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(row[i] || col[j]){
                matrix[i][j]=0;
            }
        }
    }
    return matrix;
}



int main(){
    int n = 3, m = 3;

    vector<vector<int>> matrix = {
        {1, 1, 1},
        {1, 0, 1},
        {1, 1, 1}
    };

    zeroMatrix(matrix, n, m);

    for(auto row : matrix) {
        for(int x : row) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}