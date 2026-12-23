// Given an integer array nums, find the subarray with the largest sum
// and return the sum of the elements present in that subarray.
// A subarray is a contiguous non-empty sequence of elements.

// Maximum Subarray Sum

// Brute TC: O(n^3), SC: O(1)
// function maxSubarraySum(arr) {
//     let n = arr.length;
//     let maxi = -Infinity;

//     for(let i = 0; i < n; i++) {
//         for(let j = i; j < n; j++) {
//             let sum = 0;
//             for(let k = i; k <= j; k++) {
//                 sum += arr[k];
//                 maxi = Math.max(sum, maxi);
//             }
//         }
//     }
//     return maxi;
// }


// Better TC: O(n^2), SC: O(1)
// function maxSubarraySum(arr) {
//     let n = arr.length;
//     let maxi = -Infinity;

//     for(let i = 0; i < n; i++) {
//         let sum = 0;
//         for(let j = i; j < n; j++) {
//             sum += arr[j];
//             maxi = Math.max(sum, maxi);
//         }
//     }
//     return maxi;
// }


// Optimal TC: O(n), SC: O(1)
// function maxSubarraySum(arr) {
//     let n = arr.length;
//     let maxi = -Infinity;
//     let sum = 0;

//     for(let i = 0; i < n; i++) {
//         sum += arr[i];

//         if(sum > maxi) {
//             maxi = sum;
//         }

//         if(sum < 0) {
//             sum = 0;
//         }
//     }
//     return maxi;
// }


// Printing the subarray
function maxSubarraySum(arr) {
    let n = arr.length;
    let maxi = -Infinity;
    let sum = 0;

    let start = 0, ansStart = -1, ansEnd = -1;

    for(let i = 0; i < n; i++) {
        if(sum === 0) start = i;

        sum += arr[i];

        if(sum > maxi) {
            maxi = sum;
            ansStart = start;
            ansEnd = i;
        }

        if(sum < 0) {
            sum = 0;
        }
    }

    let ans = [];

    for(let i = ansStart; i <= ansEnd; i++) {
        ans.push(arr[i]);
    }

    return ans;
}


let arr = [-2, -3, 4, -1, -2, 1, 5, -3];

let ans = maxSubarraySum(arr);

console.log("[ " + ans.join(" ") + " ]");
