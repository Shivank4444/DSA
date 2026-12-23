
// Given an array nums consisting of only 0, 1, or 2.
// Sort the array in non-decreasing order.
// The sorting must be done in-place, without making a copy.

// Better TC: O(2n), SC: O(1)
// function sortArray(arr) {
//     let n = arr.length;
//     let cnt0 = 0, cnt1 = 0, cnt2 = 0;

//     for(let i = 0; i < n; i++) {
//         if(arr[i] === 0) cnt0++;
//         else if(arr[i] === 1) cnt1++;
//         else cnt2++;
//     }

//     for(let i = 0; i < cnt0; i++) arr[i] = 0;
//     for(let i = cnt0; i < cnt0 + cnt1; i++) arr[i] = 1;
//     for(let i = cnt0 + cnt1; i < n; i++) arr[i] = 2;
// }


// Optimal TC: O(n), SC: O(1)
function sortArray(arr) {
    let n = arr.length;
    let low = 0, mid = 0, high = n - 1;

    while(mid <= high) {
        if(arr[mid] === 0) {
            [arr[low], arr[mid]] = [arr[mid], arr[low]];
            low++;
            mid++;
        }
        else if(arr[mid] === 1) {
            mid++;
        }
        else {
            [arr[mid], arr[high]] = [arr[high], arr[mid]];
            high--;
        }
    }
}

let arr = [0, 1, 2, 0, 1, 2, 1, 2, 0, 0, 0, 1];

sortArray(arr);

console.log("[ " + arr.join(" ") + " ]");
