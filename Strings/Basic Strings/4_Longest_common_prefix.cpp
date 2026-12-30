// Write a function to find the longest common prefix string amongst an array of strings.
// If there is no common prefix, return an empty string "".


#include <bits/stdc++.h>
using namespace std;

// Brute TC: O(n * m * log n)
// string longestCommonPrefix(vector<string>& strs) {
//     if (strs.empty()) {
//         return "";
//     }
//     // Arrange strings in dictionary order.
//     sort(strs.begin(), strs.end());

//     // Their common prefix is shared by every string between them.
//     const string& first = strs.front(); // strs[0]
//     const string& last = strs.back(); // strs[n-1]
//     int length = 0;

//     // Stop at a mismatch or the end of either string.
//     while (length < first.size() &&
//            length < last.size() &&
//            first[length] == last[length]) {
//         length++;
//     }
//     // Keep only the characters that matched from the beginning.
//     return first.substr(0, length);
// }


// Optimal TC: O(n * m)
string longestCommonPrefix(vector<string>& strs) {
    if (strs.empty()) {
        return "";
    }
    // Compare every other string against the first one.
    const string& first = strs[0];

    // Check one character position across all strings.
    for (int index = 0; index < first.size(); index++) {
        for (int row = 1; row < strs.size(); row++) {
            // A shorter string or a different letter ends the prefix.
            if (index >= strs[row].size() ||
                strs[row][index] != first[index]) {
                return first.substr(0, index);
            }
        }
    }
    // Every character of the first string matched.
    return first;
}


int main() {
    vector<string> strs = {"flower", "flow", "flight"};

    cout << longestCommonPrefix(strs);
    return 0;
}
