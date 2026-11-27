// Given an array of n elements. The task is to return the count of the number of odd numbers in the array.

function countOdd(arr) {
  let count = 0;

  for (let i = 0; i < arr.length; i++) {
    if (arr[i] % 2 !== 0) {
      count++;
    }
  }

  return count;
}

let arr = [1, 2, 3, 4, 5];

console.log('Count of odd numbers:', countOdd(arr));
