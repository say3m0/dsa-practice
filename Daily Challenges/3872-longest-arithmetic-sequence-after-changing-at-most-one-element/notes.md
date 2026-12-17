**Problem:** https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/

# Longest Arithmetic Sequence After Changing at Most One Element

**Approach: Greedy + Array Traversal**

### 2 Cases ===>

---

**First Case: Extend Existing Arithmetic Subarrays**

1. Traverse the array starting from index `2`.
2. Compare the current difference with the previous difference.
3. If both differences are equal, increment `len`.
4. Otherwise, reset `len` to `2`.
5. Since we are allowed to change at most one element, we can potentially extend the existing arithmetic subarray by one element. Update the result using `min(n, len + 1)`.

---

**Second Case: Merge Two Arithmetic Subarrays**

1. Consider each index `i` as the element that we may change.
2. Calculate `gap = nums[i + 1] - nums[i - 1]`.
3. To make the three consecutive elements arithmetic, the required common difference must be `gap / 2`.
4. If `gap` is odd, skip this index because an integer replacement cannot make the two differences equal.
5. If the existing element already satisfies the required difference, skip it because this case is already covered.
6. Count the consecutive elements on the left having the required difference (`left`).
7. Similarly, count the consecutive elements on the right (`right`).
8. The merged arithmetic subarray length is `left + 1 + right`.
9. Update the maximum result.

---

**TIME COMPLEXITY:** O(n²) in the worst case.

**SPACE COMPLEXITY:** O(1)

