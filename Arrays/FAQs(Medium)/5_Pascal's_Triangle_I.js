// Given two integers r and c, return the value at the rth row and cth column (1-indexed) in a Pascal's Triangle.

// In Pascal's triangle:
// The first row contains a single element 1.
// Each row has one more element than the previous row.
// Every row starts and ends with 1.
// For all interior elements (i.e., not at the ends), the value at position (r, c) is computed as the sum of the two elements directly above it from the previous row:
// Pascal[r][c]=Pascal[r−1][c−1]+Pascal[r−1][c]
// where indexing is 1-based

// TC:O(r), SC:O(1)
function nCr(n, r) {
  let res = 1;
  for (let i = 0; i < r; i++) {
    res = res * (n - i);
    res = res / (i + 1);
  }
  return res;
}

let r = 4, c = 2;
let ans = nCr(r-1, c-1);
console.log(`The value at row ${r} and column ${c} is ${ans}`);
