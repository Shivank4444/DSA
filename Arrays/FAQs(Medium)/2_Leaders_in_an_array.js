// Given an integer array nums, return a list of all the leaders in the array.
// A leader in an array is an element whose value is strictly greater than all elements to its right in the given array. The rightmost element is always a leader. The elements in the leader array must appear in the order they appear in the nums array.

//  Brute TC:O(n^2), SC:O(n)
// function Leaders(arr) {
//     let ans = [];

//     for (let i = 0; i < arr.length; i++) {
//         let leader = true;
//         for (let j = i + 1; j < arr.length; j++) {
//             if (arr[j] > arr[i]) {
//                 leader = false;
//                 break;
//             }
//         }

//         if (leader === true) {
//             ans.push(arr[i]);
//         }
//     }

//     return ans;
// }

// Optimal TC:O(nlogn), SC:O(n)
function Leaders(arr) {
  let ans = [];
  let n = arr.length;
  let maxi = -Infinity;

  for (let i = n - 1; i >= 0; i--) {
    if (arr[i] >= maxi) {
      ans.push(arr[i]);
    }

    maxi = Math.max(arr[i], maxi);
  }

  ans.reverse();

  return ans;
}

let arr = [1, 2, 5, 3, 1, 2];

let ans = Leaders(arr);

console.log('Leaders in array:', ans.join(' '));
