// Given a string s, representing a large integer, the task is to return the largest-valued odd integer (as a string) that is a substring of the given string s.
// The number returned should not have leading zero's. But the given input string may have leading zero. (If no odd number is found, then return empty string.)

#include <bits/stdc++.h>
using namespace std;

// Brute TC: O(n^3), SC: O(n)
// string largeOddNum(string& s) {
//     int n = s.size();
//     string best = "";

//     for (int start = 0; start < n; start++) {
//         if (s[start] == '0') {
//             continue;
//         }
//         for (int end = start; end < n; end++) {
//             int digit = s[end] - '0';

//             if (digit % 2 == 0) {
//                 continue;
//             }
//             string candidate = s.substr(start, end - start + 1);

//             if (candidate.size() > best.size()) {
//                 best = candidate;
//             }
//             else if (candidate.size() == best.size() && candidate > best) {
//                 best = candidate;
//             }
//         }
//     }
//     return best;
// }


// Optimal TC: O(n), SC: O(1)
string largeOddNum(string& s) {
    int n = s.size();
    int ind = -1;
    int i = n - 1;

    while (i >= 0) {
        int digit = s[i] - '0';
        if (digit % 2 == 1) {
            ind = i;
            break;
        }
        i--;
    }
    if (ind == -1) {
        return "";
    }

    i = 0;
    while (i <= ind && s[i] == '0') {
        i++;
    }
    return s.substr(i, ind - i + 1);
}

int main() {
    string s = "0214638";

    cout << largeOddNum(s);

    return 0;
}
