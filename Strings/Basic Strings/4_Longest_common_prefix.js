// Write a function to find the longest common prefix string amongst an array of strings.
// If there is no common prefix, return an empty string "".

// Brute TC: O(n × m × log n)
// function longestCommonPrefix(strs) {
//     if (strs.length === 0) {
//         return "";
//     }

//     // Arrange strings in dictionary order.
//     strs.sort();

//     // Their common prefix is shared by every string between them.
//     const first = strs[0];
//     const last = strs[strs.length - 1];
//     let length = 0;

//     // Stop at a mismatch or the end of either string.
//     while (length < first.length &&
//            length < last.length &&
//            first[length] === last[length]) {
//         length++;
//     }
//     // Keep only the characters that matched from the beginning.
//     return first.substring(0, length);
// }

// Optimal TC: O(n × m)
function longestCommonPrefix(strs) {
  if (strs.length === 0) {
    return '';
  }
  // Compare every other string against the first one.
  const first = strs[0];

  // Check one character position across all strings.
  for (let index = 0; index < first.length; index++) {
    for (let row = 1; row < strs.length; row++) {
      // A shorter string or a different letter ends the prefix.
      if (index >= strs[row].length || strs[row][index] !== first[index]) {
        return first.substring(0, index);
      }
    }
  }
  // Every character of the first string matched.
  return first;
}

let strs = ['flower', 'flow', 'flight'];

console.log(longestCommonPrefix(strs));
