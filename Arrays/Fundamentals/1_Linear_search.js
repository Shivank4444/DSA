// Given an array of integers nums and an integer target, find the smallest index (0 based indexing) where the target appears in the array. If the target is not found in the array, return -1

function linearSearch(arr, target) {
  for (let i = 0; i < arr.length; i++) {
    if (arr[i] == target) {
      return i;
    }
  }
  return -1;
}

let arr = [3, 5, 1, 8, 4];
let target = 1;

let ans = linearSearch(arr, target);
if (ans == -1) {
  console.log($`The value {target} does not occur in the array`);
} else {
  console.log(`Target element ${target} at index : ${ans}`);
}
