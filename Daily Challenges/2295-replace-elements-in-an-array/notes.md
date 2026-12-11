# Problem: [Replace Elements in an Array](https://leetcode.com/problems/replace-elements-in-an-array/)

**Two Approaches ===>**

---

### *First Approach: MAP*

1. Create an `unordered_map` to store each element of the `nums` array as `value → index`.
2. Traverse the `operations` vector using a loop.
3. For each operation, take the `oldVal` and `newVal`.
4. Find the index of `oldVal` directly from the map.
5. Update the value at that index in the `nums` array with `newVal`.
6. Erase the old value from the map and insert the new value with the same index.

---

**TIME COMPLEXITY : O(n + m) (Average)**

**SPACE COMPLEXITY : O(n)**

Where:
- `n` = size of `nums`
- `m` = number of operations

---
### *Second Approach: MAP + RESERVE OPTIMIZATION*

1. Create an `unordered_map` to store each element of `nums` as `value → index`.
2. Use `reserve(nums.size() * 2)` to allocate sufficient bucket capacity in advance and reduce unnecessary rehashing.
3. Traverse the `operations` vector using a range-based for loop with `const auto&` to avoid copying each operation.
4. Get the index of the old value directly from the map.
5. Update the corresponding element in the `nums` array.
6. Erase the old value and insert the new value with its corresponding index.
---
**TIME COMPLEXITY : O(n + m) (Average)**

**SPACE COMPLEXITY : O(n)**

**Optimization:** `reserve()` helps reduce unnecessary rehashing, potentially improving practical performance without changing the overall time complexity.

---