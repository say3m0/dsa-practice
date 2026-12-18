**Problem:** https://leetcode.com/problems/longest-mountain-in-array/

# Longest Mountain in Array

## 2 Approaches ===>

---

### First Approach: Greedy + Single Traversal

**Main Idea:**

Traverse the array once and maintain the current mountain's length using two boolean flags.

- `flag` → Tracks whether an increasing phase has started.
- `down` → Tracks whether a decreasing phase has started.
- `cnt` → Stores the current mountain's length.
- `ans` → Stores the maximum valid mountain length.

**Steps ===>**

1. Traverse the array starting from index `1`.
2. **Increasing Case (`a[i] > a[i-1]`):**
   - If the previous mountain was decreasing, update `ans` and start a new mountain with `cnt = 1`.
   - If no increasing phase has started, initialize `cnt = 1`.
   - Set `flag = true` and `down = false`.
   - Increment `cnt`.
3. **Decreasing Case (`a[i] < a[i-1]`):**
   - Only continue if an increasing phase has already started (`flag == true`).
   - Increment `cnt`.
   - Set `down = true`.
4. **Equal or Invalid Case:**
   - If a valid decreasing phase has occurred, update `ans`.
   - Reset `cnt`, `flag`, and `down`.
5. After completing the traversal, check `down` once more and update `ans` to handle a mountain ending at the last index.

**TIME COMPLEXITY:** O(n)

**SPACE COMPLEXITY:** O(1)

---

### Second Approach: Prefix + Suffix Array

**Main Idea:**

Use two directional traversals to calculate increasing and decreasing subarray lengths.

- `p[i]` → Length of the strictly increasing subarray ending at index `i`.
- `len` → Length of the strictly decreasing subarray starting at index `i`.

**Steps ===>**

1. Create a prefix array `p(n, 0)` and initialize `p[0] = 1`.
2. Traverse from left to right:
   - If `arr[i] > arr[i-1]`, set `p[i] = p[i-1] + 1`.
   - Otherwise, reset `p[i] = 1`.
3. Now traverse from right to left, maintaining `len`.
   - If `arr[i] > arr[i+1]`, increment `len`.
   - Otherwise, reset `len = 1`.
4. At each index `i`, check two conditions:
   - `p[i] > 1` → There must be an increasing part.
   - `len > 1` → There must be a decreasing part.
5. If both conditions hold, calculate the mountain length:

   `len + p[i] - 1`

   Subtract `1` because the peak element is counted in both parts.
6. Update `longest` with the maximum valid mountain length.

**TIME COMPLEXITY:** O(n)

**SPACE COMPLEXITY:** O(n) because of the prefix array.