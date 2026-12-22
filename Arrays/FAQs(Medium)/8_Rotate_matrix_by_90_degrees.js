// Given an N * N 2D integer matrix, rotate the matrix by 90 degrees clockwise.
// The rotation must be done in place, meaning the input 2D matrix must be modified directly.

// Brute TC:0(n^2), SC:O(n^2)
// function rotateMatrix(matrix) {
//     let n = matrix.length;

//     let ans = Array.from({ length: n }, () => Array(n).fill(0));

//     for (let i = 0; i < n; i++) {
//         for (let j = 0; j < n; j++) {
//             ans[j][n - 1 - i] = matrix[i][j];
//         }
//     }

//     return ans;
// }

// let matrix = [
//     [1, 2, 3],
//     [4, 5, 6],
//     [7, 8, 9]
// ];

// let ans = rotateMatrix(matrix);

// for (let row of ans) {
//     console.log(row.join(" "));
// }

// Optimal
function rotateMatrix(matrix) {
  let n = matrix.length;

  for (let i = 0; i < n - 1; i++) { // Transpose
    for (let j = i + 1; j < n; j++) {
      [matrix[i][j], matrix[j][i]] = [matrix[j][i], matrix[i][j]];
    }
  }

  for (let i = 0; i < n; i++) {
    matrix[i].reverse();
  }
}

let matrix = [
  [1, 2, 3],
  [4, 5, 6],
  [7, 8, 9],
];

rotateMatrix(matrix);

for (let row of matrix) {
  console.log(row.join(' '));
}
