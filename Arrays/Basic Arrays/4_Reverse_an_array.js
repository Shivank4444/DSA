// Given an array arr of n elements. The task is to reverse the given array. The reversal of array should be inplace.

function reverseArray(arr){
    let start=0;
    let end=arr.length-1;

    while(start < end){
        let temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;

        start++;
        end--;
    }
    return arr;
}

let arr=[1,2,3,4,5];

console.log("Reversed Array: ", reverseArray(arr));
