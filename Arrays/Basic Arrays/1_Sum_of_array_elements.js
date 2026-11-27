// Given an array arr of size n, the task is to find the sum of all the elements in the array.

function sum(arr) {
  let summ = 0;

  for (let i = 0; i < arr.length; i++) {
    summ += arr[i];
  }
  return summ;
}

let arr = [1, 2, 3, 4, 5];
console.log('Sum of array elements :', sum(arr));
