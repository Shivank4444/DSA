// Given an M * N matrix, print the elements in a clockwise spiral manner.
// Return an array with the elements in the order of their appearance when printed in a spiral manner.


// TC:O(n*m), SC:O(n*m)
function spiralOrder(arr) {
  if (arr.length === 0 || arr[0].length === 0) return [];

  let n = arr.length;
  let m = arr[0].length;

  let left = 0,
    right = m - 1;
  let top = 0,
    bottom = n - 1;

  let ans = [];

  while (top <= bottom && left <= right) {
    // 1. Left to Right
    for (let i = left; i <= right; i++) {
      ans.push(arr[top][i]);
    }
    top++;

    // 2. Top to Bottom
    for (let i = top; i <= bottom; i++) {
      ans.push(arr[i][right]);
    }
    right--;

    // 3. Right to Left
    if (top <= bottom) {
      for (let i = right; i >= left; i--) {
        ans.push(arr[bottom][i]);
      }
      bottom--;
    }

    // 4. Bottom to Top
    if (left <= right) {
      for (let i = bottom; i >= top; i--) {
        ans.push(arr[i][left]);
      }
      left++;
    }
  }

  return ans;
}


let arr = [
  [1, 2, 3],
  [4, 5, 6],
  [7, 8, 9],
];

let ans = spiralOrder(arr);

console.log('Spiral Order:', ans.join(' '));
