// Given an integer array nums, rotate the array to the left by one.
// Note: There is no need to return anything, just modify the given array.

function LeftRotateArray(arr) {
  let temp = arr[0];
  for (let i = 0; i < arr.length - 1; i++) {
    arr[i] = arr[i + 1];
  }
  arr[arr.length - 1] = temp;
}

let arr = [1, 2, 3, 4, 5, 6];

LeftRotateArray(arr);

console.log(arr.join(' '));
