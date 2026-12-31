// You are given a string s. Return the array of unique characters, sorted by highest to lowest occurring characters.
// If two or more characters have same frequency then arrange them in alphabetic order.

function frequencySort(s) {
    let frequency = new Map();

    // Count every character occurrence.
    for (let i = 0; i < s.length; i++) {
        frequency.set(s[i], (frequency.get(s[i]) || 0) + 1);
    }
    // Keep higher-frequency characters first.
    let arr = s.split('');
    arr.sort((first, second) => {
        if (frequency.get(first) !== frequency.get(second)) {
            return frequency.get(second) - frequency.get(first);
        }

        // Group equal-frequency characters by value.
        return first.localeCompare(second);
    });

    return arr.join('');
}

let s = "tree";

let answer = frequencySort(s);
console.log(answer);