// TC: O(n), SC: O(n)
function removeOuterParentheses(s) {
    let result = "";
    let depth = 0;

    for (let i = 0; i < s.length; i++) {
        if (s[i] === '(') {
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

let s = "(()())(())";

console.log(removeOuterParentheses(s));