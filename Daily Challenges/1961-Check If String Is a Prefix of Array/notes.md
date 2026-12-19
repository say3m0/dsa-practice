# Check If String Is a Prefix of Array

**Problem:** [LeetCode - Check If String Is a Prefix of Array](https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/)

## Approach 1: String Concatenation

**Idea:**

- Create an empty string `x`.
- Iterate through the `words` array.
- Append each word to `x`.
- After every concatenation, check whether `x == s`.
- If equal, return `true`.
- If the loop finishes without a match, return `false`.

**Complexity Analysis:**

- **Time Complexity:** O(n + m), where n = length of `s` and m = total number of characters in `words` (amortized string concatenation).
- **Space Complexity:** O(n), for the concatenated string.

---

## Approach 2: Two Pointers + Character Matching

**Idea:**

- Use `i` to track the current position in `s` and `j` to track the current word in `words`.
- Iterate through each word and compare its characters with `s`.
- Before matching, check whether the remaining characters in `s` are sufficient for the current word.
- If any character does not match, return `false`.
- After matching a complete word, move to the next word.
- If all characters of `s` are matched exactly after completing a word, return `true`.

**Complexity Analysis:**

- **Time Complexity:** O(n), where n = length of `s`. Each character of `s` is compared at most once.
- **Space Complexity:** O(1) auxiliary space, excluding the temporary string copy. Using a reference instead of copying `words[j]` avoids that copy.

---

## Comparison

| Criteria        | Approach 1           | Approach 2                 |
| --------------- | -------------------- | -------------------------- |
| Technique       | String Concatenation | Two Pointers               |
| Time            | O(n + m)             | O(n)                       |
| Auxiliary Space | O(n)                 | O(1) with reference        |
| Implementation  | Simple               | More control over matching |

**Key Takeaway:** Both approaches check whether `s` can be formed by concatenating the first k words. Approach 1 is simpler, while Approach 2 avoids building an additional concatenated string.
