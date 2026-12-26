# Longest Word in Dictionary Through Deleting

**Approach : Two Pointer**

1. Traverse all words in the dictionary using an outer loop.
2. For each word, use two pointers:
   - `j` to traverse the original string `s`.
   - `k` to traverse the current dictionary word `t`.
3. If `s[j] == t[k]`, increment both pointers.
4. Otherwise, increment only `j`.
5. If `k == t.size()`, the word is a valid subsequence.
6. Compare the valid word with the current answer:
   - If its length is greater, update `ans`.
   - If lengths are equal, choose the lexicographically smaller word.

**TIME COMPLEXITY :** O(D × N)

**SPACE COMPLEXITY :** O(1) Auxiliary Space

Where:
- `D` = Number of words in dictionary.
- `N` = Length of original string `s`.