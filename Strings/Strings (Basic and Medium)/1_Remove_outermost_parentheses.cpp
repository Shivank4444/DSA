#include <bits/stdc++.h>
using namespace std;

// TC: O(n), SC: O(n)
string removeOuterParentheses(string s) {
    string result;
    int depth = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(') {
            if (depth > 0) {
                result += s[i];
            }
            depth++;
        }
        else {
            depth--;
            if (depth > 0) {
                result += s[i];
            }
        }
    }
    return result;
}

int main() {
    string s = "(()())(())";

    cout << removeOuterParentheses(s) << endl;

    return 0;
}