// Given two strings s and t, the task is to check whether both strings are anagrams of each other.
// Two strings are called anagrams when they contain the same characters with the same frequency, but the order of characters can be different.

#include <bits/stdc++.h>
using namespace std;


// Brute TC: O(n logn)
// bool isAnagram(string s, string t) {
//     if (s.length() != t.length()) {
//         return false;
//     }
//     sort(s.begin(), s.end());
//     sort(t.begin(), t.end());
 
//     return s == t;
// }


// Optimal TC: O(n)
bool isAnagram(string s, string t) {
    // Different lengths cannot form anagrams.
    if (s.length() != t.length()) {
        return false;
    }
    vector<int> freq(26, 0);

    for (char ch : s) {
        freq[ch - 'a']++;
    }
    for (char ch : t) {
        freq[ch - 'a']--;
    }

    for (int count : freq) {
        // Non-zero count means frequency is different.
        if (count != 0) {
            return false;
        }
    }
    return true;
}

int main() {
    string s = "listen";
    string t = "silent";
 
    cout << (isAnagram(s, t) ? "true" : "false");
 
    return 0;
}