// Given a binary array nums, return the maximum number of consecutive 1s in the array.
// A binary array is an array that contains only 0s and 1s.

function maxConsecutiveOnes(arr) {
  let count = 0;
  let maxCount = 0;

  for (let num of arr) {
    if (num === 1) {
      count++;
      maxCount = Math.max(maxCount, count);
    } else {
      count = 0;
    }
  }
  return maxCount;
}

let arr = [1, 1, 0, 0, 1, 1, 1, 0];

console.log('Max Consecutive Ones:', maxConsecutiveOnes(arr));
