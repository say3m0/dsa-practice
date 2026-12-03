Problem : [https://leetcode.com/problems/move-zeroes/](https://leetcode.com/problems/move-zeroes/)

# MOVE ZEROES

**2 Approaches ===>**

---

*First Approach* : Two Pointer (Position Tracking)

1. Initialize `pos = 0` to track the position where the next non-zero element should be placed.
2. Traverse the entire array using `i`.
3. If `nums[i] != 0`, check whether `i != pos`.
4. If they are different, swap `nums[i]` with `nums[pos]`.
5. Increment `pos` to move to the next available position.
6. This way, all non-zero elements move to the front while maintaining their relative order. Remaining positions automatically contain zeroes.

\--

**TIME COMPLEXITY : O(n)**

**SPACE COMPLEXITY : O(1)**

---

*Second Approach* : Two Pointer (i & j)

1. Initialize two pointers: `i = 0` and `j = 1`.
2. Pointer `i` searches for zero, while `j` searches for the next non-zero element.
3. If `nums[i] == 0` and `nums[j] != 0`, swap these two elements.
4. Move `i` forward after finding a suitable non-zero element.
5. If `nums[i] != 0`, increment `i` to skip non-zero elements.
6. Increment `j` to continue searching for the next element.
7. Continue until `j` reaches the end of the array.

\--

**TIME COMPLEXITY : O(n)**

**SPACE COMPLEXITY : O(1)**
