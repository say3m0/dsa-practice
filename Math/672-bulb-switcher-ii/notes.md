# **Problem: Bulb Switcher II**

**Problem Link:** [https://leetcode.com/problems/bulb-switcher-ii](https://leetcode.com/problems/bulb-switcher-ii?utm_source=chatgpt.com)

**Goal:** There are `n` bulbs, initially all turned ON. We can press any of the 4 buttons exactly `m` times. Each button changes the state of specific bulbs.

Find the number of **unique possible final states**.

## **2 Approaches**

### **First Approach: Mathematical Observation (Conditional)**

1. If `m == 0` or `n == 0`, no bulb changes. So, return `1`.
2. If `n == 1`, there are only `2` possible states (ON/OFF).
3. If `n == 2`:
   - If `m == 1`, return `3`.
   - Otherwise, return `4`.
4. If `n >= 3`:
   - If `m == 1`, return `4`.
   - If `m == 2`, return `7`.
   - Otherwise, return `8`.

**Time Complexity:** \\(O(1)\\)

**Space Complexity:** \\(O(1)\\)

### **Second Approach: Array + Mathematical Observation**

1\. Since bulbs after the third position follow the same switching pattern as the first three bulbs, limit `n` to `3`.

`n = min(n, 3)`

2. If `presses == 0`, return `1` because no button is pressed.
3. If `presses == 1`:
   - Use an array `{2, 3, 4}`.
   - Return `arr[n-1]`.
4. If `presses == 2`:
   - Use an array `{2, 4, 7}`.
   - Return `arr[n-1]`.
5. If `presses >= 3`:
   - Use an array `{2, 4, 8}`.
   - Return `arr[n-1]`.

**Time Complexity:** \\(O(1)\\)

**Space Complexity:** \\(O(1)\\)

## **Complexity Comparison**

| Approach                         | Time Complexity | Space Complexity |
| -------------------------------- | --------------- | ---------------- |
| Mathematical Observation         | O(1)            | O(1)             |
| Array + Mathematical Observation | O(1)            | O(1)             |

**Key Observation:**

We only need to consider the first three bulbs because the switching patterns of all bulbs repeat every 3 positions. Therefore, `n` can be reduced to `min(n, 3)`.