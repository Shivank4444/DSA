// Given two strings s and t, the task is to check whether both strings are anagrams of each other.
// Two strings are called anagrams when they contain the same characters with the same frequency, but the order of characters can be different.


// Brute TC: O(n logn)
// function isAnagram(s, t) {
//     if (s.length !== t.length) {
//         return false;
//     }
//     s = s.split('').sort().join('');
//     t = t.split('').sort().join('');

//     return s === t;
// }


// Optimal TC: O(n)
function isAnagram(s, t) {
    // Different lengths cannot form anagrams.
    if (s.length !== t.length) {
        return false;
    }

    let freq = new Array(26).fill(0);

    for (let ch of s) {
        freq[ch.charCodeAt(0) - 'a'.charCodeAt(0)]++;
    }
    for (let ch of t) {
        freq[ch.charCodeAt(0) - 'a'.charCodeAt(0)]--;
    }

    for (let count of freq) {
        // Non-zero count means frequency is different.
        if (count !== 0) {
            return false;
        }
    }
    return true;
}

let s = "listen";
let t = "silent";

console.log(isAnagram(s, t) ? "true" : "false");