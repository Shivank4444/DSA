// Given an integer array nums and a non-negative integer k, rotate the array to the left by k steps.

function reverseArray(arr, start, end) {
  while (start < end) {
    [arr[start], arr[end]] = [arr[end], arr[start]];
    start++;
    end--;
  }
}

function leftRotate(arr, k) {
  let n = arr.length;

  if (n === 0) return;

  k = k % n;

  reverseArray(arr, 0, k - 1);
  reverseArray(arr, k, n - 1);
  reverseArray(arr, 0, n - 1);
}

let arr = [1, 2, 3, 4, 5, 6];
let k = 4;

leftRotate(arr, k);

console.log(`Left Rotated Array: ${arr.join(' ')}`);
