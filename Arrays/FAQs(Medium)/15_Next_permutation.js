// A permutation of an array of integers is an arrangement of its members into a sequence or linear order.
// For example, for arr = [1,2,3], the following are all the permutations of arr:
// [1,2,3], [1,3,2], [2,1,3], [2,3,1], [3,1,2], [3,2,1].
// The next permutation of an array of integers is the next lexicographically greater permutation of its integers.
// More formally, if all the permutations of the array are sorted in lexicographical order, then the next permutation of that array is the permutation that follows it in the sorted order.
// If such arrangement is not possible (i.e., the array is the last permutation), then rearrange it to the lowest possible order (i.e., sorted in ascending order).
// You must rearrange the numbers in-place and use only constant extra memory.


// Next Greater Permutation

// Optimal TC: O(3n), SC: O(n)
function nextGreaterPermutation(arr) {
    let ind = -1;
    let n = arr.length;

    // Step 1: Find the breakpoint
    for(let i = n - 2; i >= 0; i--) {
        if(arr[i] < arr[i + 1]) {
            ind = i;
            break;
        }
    }
    // Step 2: If no breakpoint is found
    if(ind === -1) {
        arr.reverse();
        return arr;
    }
    // Step 3: Find the next greater element and swap
    for(let i = n - 1; i > ind; i--) {
        if(arr[i] > arr[ind]) {
            [arr[i], arr[ind]] = [arr[ind], arr[i]];
            break;
        }
    }
    // Step 4: Reverse the remaining suffix
    let left = ind + 1;
    let right = n - 1;

    while(left < right) {
        [arr[left], arr[right]] = [arr[right], arr[left]];
        left++;
        right--;
    }
    return arr;
}

let arr = [2, 1, 5, 4, 3, 0, 0];

let ans = nextGreaterPermutation(arr);

console.log("[ " + ans.join(" ") + " ]");
