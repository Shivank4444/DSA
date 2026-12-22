// Given an integer array nums and an integer target. Return all quadruplets [nums[a], nums[b], nums[c], nums[d]] such that:
// a, b, c, d are all distinct valid indices of nums.
// nums[a] + nums[b] + nums[c] + nums[d] == target.
// Notice that the solution set must not contain duplicate quadruplets. One element can be a part of multiple quadruplets. The output and the quadruplets can be returned in any order.

// Given an integer array nums and an integer target. Return all quadruplets [nums[a], nums[b], nums[c], nums[d]] such that:
// a, b, c, d are all distinct valid indices of nums.
// nums[a] + nums[b] + nums[c] + nums[d] == target.
// Notice that the solution set must not contain duplicate quadruplets. One element can be a part of multiple quadruplets. The output and the quadruplets can be returned in any order.

// Better TC: O(n^3 * log m), SC: O(n)+2*O(No. of quads)
// function fourSum(arr, target) {
//     let n = arr.length;
//     let st = new Set();

//     for(let i = 0; i < n; i++) {
//         for(let j = i + 1; j < n; j++) {
//             let hashset = new Set();

//             for(let k = j + 1; k < n; k++) {
//                 let sum = arr[i] + arr[j];
//                 sum += arr[k];
//                 let fourth = target - sum;

//                 if(hashset.has(fourth)) {
//                     let temp = [
//                         arr[i], arr[j], arr[k], fourth
//                     ];
//                     temp.sort((a, b) => a - b);
//                     st.add(temp.join(","));
//                 }
//                 hashset.add(arr[k]);
//             }
//         }
//     }
//     let ans = [];

//     for(let x of st) {
//         ans.push(x.split(",").map(Number));
//     }
//     return ans;
// }

// let arr = [1, 0, -1, 0, -2, 2];
// let target = 0;

// let ans = fourSum(arr, target);

// for(let row of ans) {
//     console.log(row);
// }

// Optimal TC: O(n^3), SC: O(No. of quads)
function fourSum(arr, target) {
  let n = arr.length;
  let ans = [];

  arr.sort((a, b) => a - b);
  for (let i = 0; i < n; i++) {
    if (i > 0 && arr[i] === arr[i - 1]) continue;

    for (let j = i + 1; j < n; j++) {
      if (j !== i + 1 && arr[j] === arr[j - 1]) continue;
      let k = j + 1;
      let l = n - 1;

      while (k < l) {
        let sum = arr[i];
        sum += arr[j];
        sum += arr[k];
        sum += arr[l];

        if (sum === target) {
          let temp = [arr[i], arr[j], arr[k], arr[l]];
          ans.push(temp);
          k++;
          l--;

          while (k < l && arr[k] === arr[k - 1]) k++;
          while (k < l && arr[l] === arr[l + 1]) l--;
        } else if (sum < target) {
          k++;
        } else {
          l--;
        }
      }
    }
  }
  return ans;
}

let arr = [1, 1, 1, 2, 2, 2, 3, 3, 3, 4, 4, 4, 5, 5];
let target = 8;

let ans = fourSum(arr, target);

for (let row of ans) {
  console.log(row);
}
