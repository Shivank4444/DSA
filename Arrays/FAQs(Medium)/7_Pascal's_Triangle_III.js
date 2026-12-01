// Given an integer n, return the first n (1-Indexed) rows of Pascal's triangle.

// In Pascal's triangle:
// The first row has one element with a value of 1.
// Each row has one more element in it than its previous row.
// The value of each element is equal to the sum of the elements directly above it when arranged in a triangle format.

// function nCr(n, r) {
//   let res = 1;
//   for (let i = 0; i < r; i++) {
//     res = res * (n - i);
//     res = res / (i + 1);
//   }
//   return res;
// }

// // TC:O(n*n*n*r)~O(n^3), SC:O(n^2)
// function pascalTriangleIII(n) {
//   let ans = [];
//   for (let row = 1; row <= n; row++) {
//     let temp = [];
//     for (let col = 1; col <= row; col++) {
//       temp.push(nCr(row - 1, col - 1));
//     }
//     ans.push(temp);
//   }
//   return ans;
// }



let n = 6;
let ans = pascalTriangleIII(n);

for (let x of ans) {
  console.log(x.join(' '));
}
