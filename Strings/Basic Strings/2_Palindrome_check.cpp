// You are given a string s. Return true if the string is palindrome, otherwise false.
// A string is called palindrome if it reads the same forward and backward.


#include <bits/stdc++.h>
using namespace std;

bool isAlphaNumeric(char ch) {
    return (ch >= 'a' && ch <= 'z') ||
           (ch >= 'A' && ch <= 'Z') ||
           (ch >= '0' && ch <= '9');
}

char toLowerChar(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        return char(ch + 32);
    }

    return ch;
}

// Brute TC: O(n), SC:O(n)
// bool isPalindrome(string s) {
//     string cleaned = "";
//     for (char ch : s) {
//         if (isAlphaNumeric(ch)) {
//             cleaned += toLowerChar(ch);
//         }
//     }

//     string reversedString = cleaned;
//     reverse(reversedString.begin(), reversedString.end());
//     return cleaned == reversedString;
// }

// Better TC: O(n), SC:O(n)
// bool isPalindrome(string s) {
//     string cleaned = "";
//     for (char ch : s) {
//         if (isAlphaNumeric(ch)) {
//             cleaned += toLowerChar(ch);
//         }
//     }
//     int left = 0;
//     int right = cleaned.size() - 1;

//     while (left < right) {
//         if (cleaned[left] != cleaned[right]) {
//             return false;
//         }
//         left++;
//         right--;
//     }
//     return true;
// }


// Optimal TC: O(n), SC:O(1)
bool isPalindrome(string s) {
    int left = 0;
    int right = s.size() - 1;

    while (left < right) {

        while (left < right && !isAlphaNumeric(s[left])) {
            left++;
        }

        while (left < right && !isAlphaNumeric(s[right])) {
            right--;
        }

        if (toLowerChar(s[left]) != toLowerChar(s[right])) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main() {
    string s = "A man, a plan, a canal: Panama";

    bool ans = isPalindrome(s);
    cout << (ans ? "true" : "false");
    return 0;
}

