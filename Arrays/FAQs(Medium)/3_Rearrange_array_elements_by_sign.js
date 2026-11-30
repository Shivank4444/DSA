// Given an integer array nums of even length consisting of an equal number of positive and negative integers.Return the answer array in such a way that the given conditions are met:
// Every consecutive pair of integers have opposite signs.
// For all integers with the same sign, the order in which they were present in nums is preserved.
// The rearranged array begins with a positive integer.

//  Brute TC:O(n+n/2), SC:O(n)
function rearrangeArrayBrute(arr) {
  let n = arr.length;

  let ans = new Array(n);

  let pos = [];
  let neg = [];

  for (let num of arr) {
    if (num > 0) {
      pos.push(num);
    } else {
      neg.push(num);
    }
  }

  for (let i = 0; i < n / 2; i++) {
    ans[2 * i] = pos[i];
    ans[2 * i + 1] = neg[i];
  }

  return ans;
}

// Optimal TC:O(n), SC:O(n)
function rearrangeArrayOptimal(arr) {
  let n = arr.length;

  let ans = new Array(n).fill(0);

  let posIndex = 0;
  let negIndex = 1;

  for (let i = 0; i < n; i++) {
    if (arr[i] < 0) {
      ans[negIndex] = arr[i];
      negIndex += 2;
    } else {
      ans[posIndex] = arr[i];
      posIndex += 2;
    }
  }

  return ans;
}

// Second Variety TC:O(2n), SC:O(n)
function rearrangeArraySecond(arr) {
  let n = arr.length;

  let pos = [];
  let neg = [];

  for (let num of arr) {
    if (num > 0) {
      pos.push(num);
    } else {
      neg.push(num);
    }
  }

  if (pos.length > neg.length) {
    for (let i = 0; i < neg.length; i++) {
      arr[2 * i] = pos[i];
      arr[2 * i + 1] = neg[i];
    }

    let index = neg.length * 2;

    for (let i = neg.length; i < pos.length; i++) {
      arr[index] = pos[i];
      index++;
    }
  } else {
    for (let i = 0; i < pos.length; i++) {
      arr[2 * i] = pos[i];
      arr[2 * i + 1] = neg[i];
    }

    let index = pos.length * 2;

    for (let i = pos.length; i < neg.length; i++) {
      arr[index] = neg[i];
      index++;
    }
  }

  return arr;
}

let arr = [2, 4, 5, -1, -3, -4];

let ans = rearrangeArraySecond(arr);

console.log('Rearranged array:', ans.join(' '));
