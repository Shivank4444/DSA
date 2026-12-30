// You are given a string s. Return true if the string is palindrome, otherwise false.
// A string is called palindrome if it reads the same forward and backward.

function isAlphaNumeric(ch) {
  return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9');
}

function toLowerChar(ch) {
  if (ch >= 'A' && ch <= 'Z') {
    return String.fromCharCode(ch.charCodeAt(0) + 32);
  }
  return ch;
}

// Brute TC: O(n), SC: O(n)
// function isPalindrome(s) {
//     let cleaned = "";
//     for (let ch of s) {
//         if (isAlphaNumeric(ch)) {
//             cleaned += toLowerChar(ch);
//         }
//     }
//     let reversedString = cleaned.split('').reverse().join('');
//     return cleaned === reversedString;
// }

// Better TC: O(n), SC: O(n)
// function isPalindrome(s) {
//     let cleaned = "";

//     for (let ch of s) {
//         if (isAlphaNumeric(ch)) {
//             cleaned += toLowerChar(ch);
//         }
//     }
//     let left = 0;
//     let right = cleaned.length - 1;

//     while (left < right) {
//         if (cleaned[left] !== cleaned[right]) {
//             return false;
//         }
//         left++;
//         right--;
//     }
//     return true;
// }

// Optimal TC: O(n), SC: O(1)
function isPalindrome(s) {
  let left = 0;
  let right = s.length - 1;

  while (left < right) {
    while (left < right && !isAlphaNumeric(s[left])) {
      left++;
    }
    while (left < right && !isAlphaNumeric(s[right])) {
      right--;
    }
    if (toLowerChar(s[left]) !== toLowerChar(s[right])) {
      return false;
    }
    left++;
    right--;
  }
  return true;
}

let s = 'A man, a plan, a canal: Panama';

let ans = isPalindrome(s);

console.log(ans ? 'true' : 'false');
