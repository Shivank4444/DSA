// Given an array of integers called nums,sort the array in non-decreasing order using the bubble sort algorithm and return the sorted array.
// A sorted array in non-decreasing order is an array where each element is greater than or equal to all preceding elements in the array.

// Push the max to the last by adjacent swaps.
function BubbleSort(arr) {
  let n = arr.length;

  for (let i = n - 1; i >= 1; i--) {
    let didSwap = 0;
    for (let j = 0; j < i; j++) {
      if (arr[j] > arr[j + 1]) {
        [arr[j], arr[j + 1]] = [arr[j + 1], arr[j]];
        didSwap = 1;
      }
    }
    if (didSwap === 0) break;
  }
}

let arr = [13, 46, 24, 52, 20, 9];

BubbleSort(arr);
for (let it of arr) {
  console.log(it);
}
