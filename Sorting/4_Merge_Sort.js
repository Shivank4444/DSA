// Given an array of integers, nums,sort the array in non-decreasing order using the merge sort algorithm. Return the sorted array.
// A sorted array in non-decreasing order is one in which each element is either greater than or equal to all the elements to its left in the array.

function merge(arr, low, mid, high) {
  let temp = [];
  let left = low;
  let right = mid + 1;

  while (left <= mid && right <= high) {
    if (arr[left] <= arr[right]) {
      temp.push(arr[left]);
      left++;
    } else {
      temp.push(arr[right]);
      right++;
    }
  }
  while (left <= mid) {
    temp.push(arr[left]);
    left++;
  }
  while (right <= high) {
    temp.push(arr[right]);
    right++;
  }

  for (let i = low; i <= high; i++) {
    arr[i] = temp[i - low];
  }
}

function mergeSort(arr, low, high) {
  if (low >= high) {
    return;
  }
  let mid = Math.floor((low + high) / 2);

  mergeSort(arr, low, mid);
  mergeSort(arr, mid + 1, high);
  merge(arr, low, mid, high);
}

let arr = [38, 27, 43, 10, 9, 82];

mergeSort(arr, 0, arr.length - 1);

console.log(arr);
