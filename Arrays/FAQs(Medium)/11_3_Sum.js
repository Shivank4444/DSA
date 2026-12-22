// Given an integer array arr. Return all triplets such that:
// i != j, i != k, and j != k
// arr[i] + arr[j] + arr[k] == 0.
// Notice that the solution set must not contain duplicate triplets. One element can be a part of multiple triplets. The output and the triplets can be returned in any order.

// Brute TC: O(n^3 * log(No. of unique)), SC: 2*O(No. of triplets)
// function triplet(arr, n) {
//     let st = new Set();

//     for(let i = 0; i < n; i++) {
//         for(let j = i + 1; j < n; j++) {
//             for(let k = j + 1; k < n; k++) {
//                 if(arr[i] + arr[j] + arr[k] === 0) {
//                     let temp = [arr[i], arr[j], arr[k]];
//                     temp.sort((a, b) => a - b);
//                     st.add(temp.join(","));
//                 }
//             }
//         }
//     }

//     let ans = [];

//     for(let x of st) {
//         ans.push(x.split(",").map(Number));
//     }

//     return ans;
// }

// let arr = [-1, 0, 1, 2, -1, -4];
// let n = arr.length;

// let ans = triplet(arr, n);

// for(let row of ans) {
//     console.log(row);
// }

// Better TC: O(n^2 * log M), SC: O(n)+2*O(No. of unique)
// function triplet(n, arr) {
//     let st = new Set();

//     for(let i = 0; i < n; i++) {
//         let hashset = new Set();
//         for(let j = i + 1; j < n; j++) {
//             let third = -(arr[i] + arr[j]);
//             if(hashset.has(third)) {
//                 let temp = [arr[i], arr[j], third];
//                 temp.sort((a, b) => a - b);
//                 st.add(temp.join(","));
//             }
//             hashset.add(arr[j]);
//         }
//     }
//     let ans = [];

//     for(let x of st) {
//         ans.push(x.split(",").map(Number));
//     }
//     return ans;
// }

// let arr = [-1, 0, 1, 2, -1, -4];
// let n = arr.length;

// let ans = triplet(n, arr);

// for(let row of ans) {
//     console.log(row);
// }

// Optimal TC: O(nlogn + n^2), SC: O(No. of unique triplets)
function triplet(n, arr) {
  let ans = [];

  arr.sort((a, b) => a - b);
  for (let i = 0; i < n; i++) {
    if (i > 0 && arr[i] === arr[i - 1]) continue;
    let j = i + 1;
    let k = n - 1;

    while (j < k) {
      let sum = arr[i] + arr[j] + arr[k];
      if (sum < 0) {
        j++;
      } else if (sum > 0) {
        k--;
      } else {
        let temp = [arr[i], arr[j], arr[k]];
        ans.push(temp);
        j++;
        k--;

        while (j < k && arr[j] === arr[j - 1]) j++;
        while (j < k && arr[k] === arr[k + 1]) k--;
      }
    }
  }
  return ans;
}

let arr = [-1, 0, 1, 2, -1, -4];
let n = arr.length;

let ans = triplet(n, arr);

for (let row of ans) {
  console.log(row);
}
