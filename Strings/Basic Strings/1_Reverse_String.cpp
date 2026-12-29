// Given a string, the task is to reverse it. The string is represented by an array of characters s.
// Perform the reversal in place with O(1) extra memory.
// Note: no need to return anything, modify the given list.

#include <bits/stdc++.h>
using namespace std;

// Brute TC: O(2n), S: O(n)
// void reverseString(vector<char>& s) {
//     int n = static_cast<int>(s.size());
//     vector<char> temp(n);

//     for (int i = 0; i < n; i++) {
//         temp[i] = s[n - 1 - i];
//     }

//     for (int i = 0; i < n; i++) {
//         s[i] = temp[i];
//     }
// }   


// Optimal TC: O(n), SC: O(1)
void reverseString(vector<char>& s) {
    int start = 0;
    int end = s.size() - 1;

    while (start < end) {
        char ch = s[start];
        s[start] = s[end];
        s[end] = ch;

        start++;
        end--;
    }
}

int main() {
    vector<char> s = {'h', 'e', 'l', 'l', 'o'};
    reverseString(s);

    for (char ch : s) {
        cout << ch;
    }
    cout << '\n';
    return 0;
}