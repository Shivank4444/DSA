// Given an M * N matrix, print the elements in a clockwise spiral manner.
// Return an array with the elements in the order of their appearance when printed in a spiral manner.

#include <bits/stdc++.h>
using namespace std;

// TC:O(n*m), SC:O(n*m)
vector<int> spiralOrder(vector<vector<int>>& arr){
    int n=arr.size();
    int m=arr[0].size();
    int left=0, right=m-1;
    int top=0, bottom=n-1;
    vector<int> ans;

    while(top<=bottom && left<=right){
        // right
        for(int i=left; i<=right; i++){
            ans.push_back(arr[top][i]);
        }
        top++;

        // bottom
        for(int i=top; i<=bottom; i++){
            ans.push_back(arr[i][right]);
        }
        right--;

        // left
        if(top <= bottom){
            for(int i=right; i>=left;i--){
                ans.push_back(arr[bottom][i]);
            }
            bottom--;
        }

        // top
        if(left <= right){
            for(int i=bottom; i>=top; i--){
                ans.push_back(arr[i][left]);
            }
            left++;
        }
    }

    return ans;
}

int main(){
    vector<vector<int>> arr= {{1, 2, 3}, 
                              {4 ,5 ,6}, 
                              {7, 8, 9}};

    vector<int> ans=spiralOrder(arr);

    cout << "Spiral Order: ";
    for(int x : ans){
        cout << x << " ";
    }

    return 0;
}