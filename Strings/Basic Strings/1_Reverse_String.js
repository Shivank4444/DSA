
// Given a string, the task is to reverse it. The string is represented by an array of characters s.
// Perform the reversal in place with O(1) extra memory.
// Note: no need to return anything, modify the given list.

// Brute TC: O(2n), S: O(n)
// function reverseString(s) {
//     let n = s.length;
//     let temp = new Array(n);

//     for (let i = 0; i < n; i++) {
//         temp[i] = s[n - 1 - i];
//     }
//     for (let i = 0; i < n; i++) {
//         s[i] = temp[i];
//     }
// }

// Optimal TC: O(n), SC: O(1)
function reverseString(s) {
    let start = 0;
    let end = s.length - 1;

    while (start < end) {
        let ch = s[start];
        s[start] = s[end];
        s[end] = ch;

        start++;
        end--;
    }
}

let s = ['h', 'e', 'l', 'l', 'o'];

reverseString(s);

console.log(s.join(''));
