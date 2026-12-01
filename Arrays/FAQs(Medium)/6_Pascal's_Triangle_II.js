// Given an integer r, return all the values in the rth row (1-indexed) in Pascal's Triangle in correct order.

// In Pascal's triangle:
// The first row has one element with a value of 1.
// Each row has one more element in it than its previous row.
// The value of each element is equal to the sum of the elements directly above it when arranged in a triangle format.

// TC:O(n), SC:O(n)
function pascalTriangleII(n) {
  let ans = 1;
  let res = [];
  res.push(ans);

  for (let i = 1; i < n; i++) {
    ans = ans * (n - i);
    ans = ans / i;
    res.push(ans);
  }
  return res;
}

let r = 6;
let res = pascalTriangleII(r);

console.log(res.join(' '));
