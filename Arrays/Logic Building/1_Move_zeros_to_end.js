// Given an integer array nums, move all the 0's to the end of the array. The relative order of the other elements must remain the same.
// This must be done in place, without making a copy of the array.

function MoveZerosEnd(arr) {
  let j = 0;
  for (let i = 0; i < arr.length; i++) {
    if (arr[i] != 0) {
      [arr[i], arr[j]] = [arr[j], arr[i]];
      j++;
    }
  }
}

let arr = [0, 1, 4, 0, 5, 2];

MoveZerosEnd(arr);

console.log(`Modified Array: ${arr.join(' ')}`);
