// Given two strings s and goal, return true if and only if s can become goal after some number of shifts on s.
// A shift on s consists of moving the leftmost character of s to the rightmost position.
// For example, if s = "abcde", then it will be "bcdea" after one shift.

// Brute TC: O(n^2), SC: O(n)
// function rotateString(s, goal) {
//     // A rotation cannot change the number of characters.
//     if (s.length !== goal.length) {
//         return false;
//     }

//     // Two empty strings already match.
//     if (s.length === 0) {
//         return true;
//     }

//     let n = s.length;

//     // Try every possible starting position.
//     for (let shift = 0; shift < n; shift++) {
//         // Move the part before the cut to the end.
//         let rotated = s.substring(shift) + s.substring(0, shift);

//         if (rotated === goal) {
//             return true;
//         }
//     }

//     // No rotation matched the target.
//     return false;
// }


// Optimal TC: O(n^2), SC: O(n)
function rotateString(s, goal) {
    // A valid rotation must keep the original length.
    if (s.length !== goal.length) {
        return false;
    }

    // Two copies contain every possible rotation of s.
    let doubled = s + s;

    // includes returns false when goal is not present.
    return doubled.includes(goal);
}


let s = "water";
let goal = "terwa";

console.log(rotateString(s, goal) ? "true" : "false");