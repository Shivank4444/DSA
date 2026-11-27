// Given an array of integers nums, return the value of the largest element in the array

function largest(arr){
    let large=arr[0];
    for(let i=1; i<arr.length; i++){
        if(arr[i] > large){
            large = arr[i];
        }
    }
    return large;
}

let arr= [7,1,3,10,6,4,8];

console.log(`Largest Element: ${largest(arr)}`)
