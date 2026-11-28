// Given an integer array nums sorted in non-decreasing order, remove all duplicates in-place so that each unique element appears only once.
// Return the number of unique elements in the array.

// function removeDuplicates(arr) {
//     return [...new Set(arr)];
// }

// let arr = [1, 1, 1, 2, 2, 3, 3, 3];

// let result = removeDuplicates(arr);

// console.log("Unique count:", result.length);
// console.log("Unique elements:", result.join(" "));

function removeDuplicates(arr) {
  let i = 0;
  for (let j = 1; j < arr.length; j++) {
    if (arr[i] !== arr[j]) {
      i++;
      arr[i] = arr[j];
    }
  }
  let k = i + 1;
  arr.splice(k);
  return k;
}

let arr = [0, 0, 3, 3, 5, 6];

let k = removeDuplicates(arr);

console.log('Unique count:', k);

console.log('Array after removing duplicates:', arr.join(' '));
