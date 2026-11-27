// Given an array of integers nums, return the second-largest element in the array. If the second-largest element does not exist, return -1.

function secondLargest(arr) {
  let second = arr[0];
  let large = arr[0];
  for (let i = 1; i < arr.length; i++) {
    if (arr[i] > large) {
      second = large;
      large = arr[i];
    } else if (arr[i] < large && arr[i] > second) {
      second = arr[i];
    }
  }
  if (second === -Infinity) {
    return -1;
  }
  return second;
}

let arr = [6, 2, 9, 4, 1, 5, 8];
console.log(`Second Largest Element: ${secondLargest(arr)}`);
