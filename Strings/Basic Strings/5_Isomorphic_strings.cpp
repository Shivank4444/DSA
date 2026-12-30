// Given two strings s and t, determine if they are isomorphic. Two strings s and t are isomorphic if the characters in s can be replaced to get t.
// All occurrences of a character must be replaced with another character while preserving the order of characters. No two characters may map to the same character, but a character may map to itself.

#include <bits/stdc++.h>
using namespace std;


// TC: O(n), SC: O(1)
bool isomorphicString(const string& s, const string& t) {
    if (s.length() != t.length()) {
        return false;
    }
    // Store replacements in both directions.
    unordered_map<char, char> forward;
    unordered_map<char, char> reverse;

    for (size_t i = 0; i < s.length(); i++) {
        char source = s[i];
        char target = t[i];

        // A source character must keep its existing replacement.
        if (forward.count(source) && forward[source] != target) {
            return false;
        }
        // A target character cannot belong to two source characters.
        if (reverse.count(target) && reverse[target] != source) {
            return false;
        }
        // Record the matching pair after both checks pass.
        forward[source] = target;
        reverse[target] = source;
    }
    // Every character pair follows the same mapping rules.
    return true;
}

int main() {
    string s = "egg";
    string t = "add";

    cout << (isomorphicString(s, t) ? "true" : "false");

    return 0;
}
