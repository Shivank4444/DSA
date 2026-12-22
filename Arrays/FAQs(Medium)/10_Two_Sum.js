// Given an array of integers nums and an integer target. Return the indices(0 - indexed) of two elements in nums such that they add up to target.
// Each input will have exactly one solution, and the same element cannot be used twice. Return the answer in any order.


// Brute TC: O(n^2)
// function twoSum(arr, target) {
//     let n = arr.length;

//     for(let i = 0; i < n; i++) {
//         for(let j = i + 1; j < n; j++) {
//             if(arr[i] + arr[j] === target) {
//                 return [i, j];
//             }
//         }
//     }

//     return [-1, -1];
// }

// let arr = [2, 6, 5, 8, 11];
// let target = 14;

// let ans = twoSum(arr, target);

// console.log(ans[0], ans[1]);




// Better TC: O(n logn), SC: O(n)
// function twoSum(arr, n, target) {
//     let mpp = new Map();

//     for(let i = 0; i < n; i++) {
//         let a = arr[i];
//         let more = target - a;

//         if(mpp.has(more)) {
//             return "Yes";
//         }

//         mpp.set(a, i);
//     }

//     return "No";
// }

// let arr = [2, 6, 5, 8, 11];
// let n = arr.length;
// let target = 14;

// let ans = twoSum(arr, n, target);

// console.log(ans);


// 2nd Variety Better TC: O(n logn), SC: O(n)
// function twoSum(arr, target) {
//     let mpp = new Map();
//     let n = arr.length;

//     for(let i = 0; i < n; i++) {
//         let a = arr[i];
//         let more = target - a;

//         if(mpp.has(more)) {
//             return [mpp.get(more), i];
//         }

//         mpp.set(a, i);
//     }

//     return [-1, -1];
// }

// let arr = [2, 6, 5, 8, 11];
// let target = 14;

// let ans = twoSum(arr, target);

// console.log(ans[0], ans[1]);



// Optimal TC: O(n)+O(nlogn), SC: O(1)

function twoSum(arr, n, target) {
    let left = 0;
    let right = n - 1;

    arr.sort((a, b) => a - b);

    while(left < right) {
        let sum = arr[left] + arr[right];

        if(sum === target) {
            return "Yes";
        }
        else if(sum < target) {
            left++;
        }
        else {
            right--;
        }
    }

    return "No";
}

let arr = [2, 6, 5, 8, 11];
let n = arr.length;
let target = 14;

let ans = twoSum(arr, n, target);

console.log(ans);
