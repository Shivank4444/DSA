// Given an integer array nums of size n, return the majority element of the array.
// The majority element of an array is an element that appears more than n/2 times in the array. The array is guaranteed to have a majority element.

// Brute TC: O(n^2), SC:O(1)
// function majorityElement(arr) {
//     let n = arr.length;

//     for (let i = 0; i < n; i++) {
//         let count = 0;

//         for (let j = 0; j < n; j++) {
//             if (arr[j] === arr[i]) {
//                 count++;
//             }
//         }

//         if (count > n / 2) {
//             return arr[i];
//         }
//     }
// }

// Better TC: O(nlogn), SC:O(n)
// function majorityElement(arr) {
//     let n = arr.length;

//     let mpp = new Map();

//     for (let i = 0; i < n; i++) {
//         mpp.set(arr[i], (mpp.get(arr[i]) || 0) + 1);
//     }

//     for (let [key, value] of mpp) {
//         if (value > n / 2) {
//             return key;
//         }
//     }
// }

// Optimal TC: O(n), SC:O(1) [Moore's Voting Algo]

function majorityElement(arr) {
  let count = 0;
  let ele;

  for (let i = 0; i < arr.length; i++) {
    if (count === 0) {
      count = 1;
      ele = arr[i];
    } else if (arr[i] === ele) {
      count++;
    } else {
      count--;
    }
  }

  let count1 = 0;
  for (let i = 0; i < arr.length; i++) {
    if (arr[i] === ele) {
      count1++;
    }
  }

  if (count1 > arr.length / 2) {
    return ele;
  }

  return -1;
}

let arr = [7, 0, 0, 1, 7, 7, 2, 7, 7];

console.log('Majority Element:', majorityElement(arr));
