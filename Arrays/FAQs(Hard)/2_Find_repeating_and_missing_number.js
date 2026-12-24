// Given an integer array nums of size n containing values from [1, n].
// Each value appears exactly once, except A appears twice and B is missing.
// Return [A, B] without modifying the original array.

// Brute TC: O(n^2), SC: O(1)
// function findMissingRepeatingNumbers(arr) {
//     let n = arr.length;
//     let repeating = -1, missing = -1;

//     for(let i = 1; i <= n; i++) {
//         let cnt = 0;

//         for(let j = 0; j < n; j++) {
//             if(arr[j] === i) {
//                 cnt++;
//             }
//         }

//         if(cnt === 2) repeating = i;
//         else if(cnt === 0) missing = i;

//         if(repeating !== -1 && missing !== -1) {
//             break;
//         }
//     }

//     return [repeating, missing];
// }

// Better TC: O(2n), SC: O(n)
// function findMissingRepeatingNumbers(arr) {
//     let n = arr.length;
//     let hash = new Array(n + 1).fill(0);

//     for(let i = 0; i < n; i++) {
//         hash[arr[i]]++;
//     }

//     let repeating = -1, missing = -1;

//     for(let i = 1; i <= n; i++) {
//         if(hash[i] === 2) repeating = i;
//         else if(hash[i] === 0) missing = i;

//         if(repeating !== -1 && missing !== -1) {
//             break;
//         }
//     }

//     return [repeating, missing];
// }

// Optimal TC: O(n), SC: O(1)
function findMissingRepeatingNumbers(arr) {
  let n = arr.length;
  // S - SN = x - y
  // S2 - S2N = x^2 - y^2
  let SN = (n * (n + 1)) / 2;
  let S2N = (n * (n + 1) * (2 * n + 1)) / 6;
  let S = 0,
    S2 = 0;

  for (let i = 0; i < n; i++) {
    S += arr[i];
    S2 += arr[i] * arr[i];
  }
  let val1 = S - SN; // x - y
  let val2 = S2 - S2N; // x^2 - y^2

  val2 = val2 / val1; // x + y

  let x = (val1 + val2) / 2;
  let y = x - val1;

  return [x, y];
}

let arr = [4, 3, 6, 2, 1, 1];

let ans = findMissingRepeatingNumbers(arr);

console.log('[ ' + ans.join(' ') + ' ]');
