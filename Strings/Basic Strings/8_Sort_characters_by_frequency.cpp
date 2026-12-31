// You are given a string s. Return the array of unique characters, sorted by highest to lowest occurring characters.
// If two or more characters have same frequency then arrange them in alphabetic order.

#include <bits/stdc++.h>
using namespace std;

string frequencySort(string s) {
    unordered_map<char, int> frequency;
    // Count every character occurrence.
    for (int i=0; i<s.size(); i++) {
        frequency[s[i]]++;
    }
    // Keep higher-frequency characters first.
    sort(
        s.begin(),
        s.end(),
        [&](char first, char second) {
            if (frequency[first] != frequency[second]) {
                return frequency[first] > frequency[second];
            }
            // Group equal-frequency characters by value.
            return first < second;
        }
    );

    return s;
}

int main() {
    string s = "tree";
 
    string answer = frequencySort(s);
    cout << answer << endl;
    return 0;
}