// Given an array of integers nums, sort the array in non-decreasing order using the selection sort algorithm and return the sorted array.
// A sorted array in non-decreasing order is an array where each element is greater than or equal to all previous elements in the array.

// Select minimums & swap
function selectionSort(arr) {
  let n = arr.length;
  let mini;

  for (let i = 0; i < n - 1; i++) {
    mini = i;
    for (let j = i; j < n; j++) {
      if (arr[j] < arr[mini]) {
        mini = j;
      }
    }
    [arr[i], arr[mini]] = [arr[mini], arr[i]];
  }
}

let arr = [13, 46, 24, 52, 20, 9];

selectionSort(arr);
for (let it of arr) {
  console.log(it);
}
