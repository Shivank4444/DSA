// Given two strings s and goal, return true if and only if s can become goal after some number of shifts on s.
// A shift on s consists of moving the leftmost character of s to the rightmost position.
// For example, if s = "abcde", then it will be "bcdea" after one shift.

#include <bits/stdc++.h>
using namespace std;

// Brute TC: O(n^2), SC: O(n)
// bool rotateString(string s, string goal) {
//     // A rotation cannot change the number of characters.
//     if (s.size() != goal.size()) {
//         return false;
//     }
//     // Two empty strings already match.
//     if (s.empty()) {
//         return true;
//     }
//     int n = s.size();

//     // Try every possible starting position.
//     for (int shift = 0; shift < n; shift++) {
//         // Move the part before the cut to the end.
//         string rotated = s.substr(shift) + s.substr(0, shift);

//         if (rotated == goal) {
//             return true;
//         }
//     }
//     // No rotation matched the target.
//     return false;
// }


// Optimal TC: O(n^2), SC: O(n)
bool rotateString(string s, string goal) {
    // A valid rotation must keep the original length.
    if (s.size() != goal.size()) {
        return false;
    }

    // Two copies contain every possible rotation of s.
    string doubled = s + s;

    // find returns string::npos when goal is not present.
    return doubled.find(goal) != string::npos;
}


int main() {
    string s = "water";
    string goal = "terwa";

    cout << (rotateString(s, goal) ? "true" : "false");

    return 0;
}