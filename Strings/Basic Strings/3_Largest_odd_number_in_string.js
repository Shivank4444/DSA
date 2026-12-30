
// Given a string s, representing a large integer, the task is to return the largest-valued odd integer (as a string) that is a substring of the given string s.
// The number returned should not have leading zero's. But the given input string may have leading zero. (If no odd number is found, then return empty string.)

// Brute TC: O(n^3), SC: O(n)
// function largeOddNum(s) {
//     let n = s.length;
//     let best = "";

//     for (let start = 0; start < n; start++) {
//         if (s[start] === '0') {
//             continue;
//         }
//         for (let end = start; end < n; end++) {
//             let digit = Number(s[end]);

//             if (digit % 2 === 0) {
//                 continue;
//             }
//             let candidate = s.substring(start, end + 1);
//             if (candidate.length > best.length) {
//                 best = candidate;
//             }
//             else if (candidate.length === best.length && candidate > best) {
//                 best = candidate;
//             }
//         }
//     }

//     return best;
// }

// Optimal TC: O(n), SC: O(1)
function largeOddNum(s) {
    let n = s.length;
    let ind = -1;
    let i = n - 1;

    while (i >= 0) {
        let digit = Number(s[i]);

        if (digit % 2 === 1) {
            ind = i;
            break;
        }
        i--;
    }
    if (ind === -1) {
        return "";
    }

    i = 0;
    while (i <= ind && s[i] === '0') {
        i++;
    }
    return s.substring(i, ind + 1);
}

let s = "0214638";

console.log(largeOddNum(s));
