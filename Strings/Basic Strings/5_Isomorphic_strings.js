// Given two strings s and t, determine if they are isomorphic. Two strings s and t are isomorphic if the characters in s can be replaced to get t.
// All occurrences of a character must be replaced with another character while preserving the order of characters. No two characters may map to the same character, but a character may map to itself.

// TC: O(n), SC: O(1)
function isomorphicString(s, t) {
  if (s.length !== t.length) {
    return false;
  }
  // Store replacements in both directions.
  let forward = new Map();
  let reverse = new Map();

  for (let i = 0; i < s.length; i++) {
    let source = s[i];
    let target = t[i];

    // A source character must keep its existing replacement.
    if (forward.has(source) && forward.get(source) !== target) {
      return false;
    }
    // A target character cannot belong to two source characters.
    if (reverse.has(target) && reverse.get(target) !== source) {
      return false;
    }
    // Record the matching pair after both checks pass.
    forward.set(source, target);
    reverse.set(target, source);
  }
  // Every character pair follows the same mapping rules.
  return true;
}

let s = 'egg';
let t = 'add';

console.log(isomorphicString(s, t) ? 'true' : 'false');
