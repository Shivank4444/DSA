// Given an array of integers called nums, sort the array in non-decreasing order using the insertion sort algorithm and return the sorted array.
// A sorted array in non-decreasing order is an array where each element is greater than or equal to all preceding elements in the array.

// Takes an element and places it in its correct order.
function BubbleSort(arr) {
  let n = arr.length;

  for (let i = 0; i < n; i++) {
    let j = i;
    while (j > 0 && arr[j - 1] > arr[j]) {
      [arr[j - 1], arr[j]] = [arr[j], arr[j - 1]];
      j--;
    }
  }
}

let arr = [13, 46, 24, 52, 20, 9];

BubbleSort(arr);
for (let it of arr) {
  console.log(it);
}
