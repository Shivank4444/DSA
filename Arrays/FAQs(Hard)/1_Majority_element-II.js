// Given an integer array nums of size n.
// Return all elements which appear more than n/3 times.
// The output can be returned in any order.


// Brute TC: O(n^2), SC: O(1)
// function majority_element_II(arr) {
//     let n = arr.length;
//     let ans = [];
//     let cnt;

//     for(let i = 0; i < n; i++) {
//         if(ans.length === 0 || ans[0] !== arr[i]) {
//             cnt = 0;

//             for(let j = 0; j < n; j++) {
//                 if(arr[i] === arr[j]) {
//                     cnt++;
//                 }
//             }

//             if(cnt > n / 3) {
//                 ans.push(arr[i]);
//             }
//         }

//         if(ans.length === 2) break;
//     }

//     return ans;
// }


// Better TC: O(n log n), SC: O(n)
// function majority_element_II(arr) {
//     let n = arr.length;
//     let ans = [];
//     let mpp = new Map();
//     let mini = Math.floor(n / 3) + 1;

//     for(let i = 0; i < n; i++) {
//         mpp.set(arr[i], (mpp.get(arr[i]) || 0) + 1);

//         if(mpp.get(arr[i]) === mini) {
//             ans.push(arr[i]);
//         }

//         if(ans.length === 2) break;
//     }

//     return ans;
// }


// Optimal TC: O(2n), SC: O(1)
function majority_element_II(arr) {
    let n = arr.length;

    let cnt1 = 0, cnt2 = 0;
    let ele1 = -Infinity;
    let ele2 = -Infinity;

    // First pass: Find potential candidates
    for(let i = 0; i < n; i++) {
        if(cnt1 === 0 && arr[i] !== ele2) {
            cnt1 = 1;
            ele1 = arr[i];
        }
        else if(cnt2 === 0 && arr[i] !== ele1) {
            cnt2 = 1;
            ele2 = arr[i];
        }
        else if(arr[i] === ele1) {
            cnt1++;
        }
        else if(arr[i] === ele2) {
            cnt2++;
        }
        else {
            cnt1--;
            cnt2--;
        }
    }

    // Second pass: Verify candidates
    let ans = [];
    cnt1 = 0;
    cnt2 = 0;

    for(let i = 0; i < n; i++) {
        if(arr[i] === ele1) cnt1++;
        if(arr[i] === ele2) cnt2++;
    }

    let mini = Math.floor(n / 3) + 1;

    if(cnt1 >= mini) ans.push(ele1);
    if(cnt2 >= mini) ans.push(ele2);

    return ans;
}


let arr = [1, 1, 1, 2, 2, 3, 3, 3];

let ans = majority_element_II(arr);

console.log("[ " + ans.join(" ") + " ]");
