Problem : [https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array)

# FIND ALL NUMBERS DISAPPEARED IN AN ARRAY

**2 Approaches ===>**

---

*First Approach* : Sign Marking (In-place)

1. Traverse the entire array using a loop.
2. For each element, calculate its corresponding index using `abs(nums[i]) - 1`.
3. Mark that index by making its value negative using `nums[index] = -abs(nums[index])`.
4. Use `abs()` because an element might already be negative due to previous marking.
5. After marking, traverse the array again.
6. If `nums[i] > 0`, it means the number `i + 1` never appeared in the original array.
7. Push `i + 1` into the answer vector.

--

**TIME COMPLEXITY : O(n)**

**SPACE COMPLEXITY : O(1)** (Ignoring the output vector)

---

*Second Approach* : Visited Array

1. Create a `visited` array of size `n + 1`, initialized with zero.
2. Traverse the original array and mark each existing number as visited using `visited[nums[i]] = 1`.
3. Traverse from `1` to `n`.
4. If `visited[i] == 0`, it means the number `i` is missing from the original array.
5. Push that missing number into the answer vector.

--

**TIME COMPLEXITY : O(n)**

**SPACE COMPLEXITY : O(n)** (Visited array, ignoring the output vector)