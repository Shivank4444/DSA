// Given two sorted arrays nums1 and nums2, return an array that contains the union of these two arrays. The elements in the union must be in ascending order.
// The union of two arrays is an array where all values are distinct and are present in either the first array, the second array, or both.

function findUnion(nums1, nums2) {
  let i = 0;
  let j = 0;

  let result = [];

  while (i < nums1.length && j < nums2.length) {
    let num;

    if (nums1[i] < nums2[j]) {
      num = nums1[i];
      i++;
    } else if (nums1[i] > nums2[j]) {
      num = nums2[j];
      j++;
    } else {
      num = nums1[i];
      i++;
      j++;
    }

    if (result.length === 0 || result[result.length - 1] !== num) {
      result.push(num);
    }
  }

  while (i < nums1.length) {
    if (result.length === 0 || result[result.length - 1] !== nums1[i]) {
      result.push(nums1[i]);
    }
    i++;
  }

  while (j < nums2.length) {
    if (result.length === 0 || result[result.length - 1] !== nums2[j]) {
      result.push(nums2[j]);
    }
    j++;
  }

  return result;
}

let nums1 = [1, 1, 2, 3, 4, 5];
let nums2 = [2, 2, 3, 4, 4, 6];

console.log('Union:', findUnion(nums1, nums2).join(' '));
