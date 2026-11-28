// Given an integer array of size n containing distinct values in the range from 0 to n (inclusive), return the only number missing from the array within this range.

function missingNumber(arr) {
  let n = arr.length;

  let expectedSum = (n * (n + 1)) / 2;
  let actualSum = 0;

  for (let num of arr) {
    actualSum += num;
  }
  return expectedSum - actualSum;
}

let arr = [3, 0, 1];

console.log('Missing number:', missingNumber(arr));
