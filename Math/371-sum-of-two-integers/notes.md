# Sum of Two Integers

**Problem:** [LeetCode - Sum of Two Integers](https://leetcode.com/problems/sum-of-two-integers/)

## Approach: Bit Manipulation (XOR + AND)

The main idea is to perform addition without using the `+` or `-` operators by using bitwise operations.

We can divide binary addition into two separate operations:

1. **XOR (`^`)** → Calculates the sum without considering carry.
2. **AND (`&`) + Left Shift (`<<`)** → Calculates the carry.

We repeatedly perform these two operations until there is no carry left.

### 1. Understanding the Logic

**A. XOR (`^`) — Sum without Carry**

XOR gives `1` when two bits are different and `0` when they are the same.

| A | B | A ^ B |
| - | - | ----- |
| 0 | 0 | 0     |
| 0 | 1 | 1     |
| 1 | 0 | 1     |
| 1 | 1 | 0     |

Notice that when both bits are `1`, XOR produces `0`. This is exactly what happens in binary addition when a carry is generated.

**B. AND (`&`) — Identifying Carry**

AND produces `1` only when both bits are `1`.

| A | B | A & B |
| - | - | ----- |
| 0 | 0 | 0     |
| 0 | 1 | 0     |
| 1 | 0 | 0     |
| 1 | 1 | 1     |

However, the carry belongs to the next higher bit position. So, we use left shift (`<< 1`) to move it one position left.

Therefore:

`carry = (a & b) << 1`

### 2. Algorithm

We repeatedly execute these steps:

1. Calculate the sum without carry: `sum = a ^ b`
2. Calculate the carry: `carry = (a & b) << 1`
3. Update `a = sum`
4. Update `b = carry`
5. Continue until `b == 0`.

When `b` becomes `0`, no carry remains. Therefore, `a` contains the final answer.

## 3. Full Dry Run

**Example:**

`a = 5, b = 3`

Binary representation:

- `a = 5 = 0101`
- `b = 3 = 0011`

**Iteration 1:**

```text
a = 0101
b = 0011
-----------
sum = 0110    (a ^ b)

a & b = 0001
carry = 0010  ((a & b) << 1)
```

Update:

```text
a = 0110
b = 0010
```

**Iteration 2:**

```text
a = 0110
b = 0010
-----------
sum = 0100    (a ^ b)

a & b = 0010
carry = 0100  ((a & b) << 1)
```

Update:

```text
a = 0100
b = 0100
```

**Iteration 3:**

```text
a = 0100
b = 0100
-----------
sum = 0000    (a ^ b)

a & b = 0100
carry = 1000  ((a & b) << 1)
```

Update:

```text
a = 0000
b = 1000
```

**Iteration 4:**

```text
a = 0000
b = 1000
-----------
sum = 1000    (a ^ b)

a & b = 0000
carry = 0000  ((a & b) << 1)
```

Update:

```text
a = 1000
b = 0000
```

Now `b == 0`, so the loop terminates.

**Final Answer:**

```text
1000 (Binary) = 8 (Decimal)
```

Therefore, `getSum(5, 3) = 8`.

|   |
| - |

## 4. Complexity Analysis

**Time Complexity: O(1)**

- An integer has a fixed number of bits (32 bits in this problem).
- Each iteration propagates the carry.
- At most a fixed number of iterations is required.

Therefore, the time complexity is **O(1)** for fixed-width integers.

**Space Complexity: O(1)**

- Only two additional variables (`sum` and `carry`) are used.
- No extra data structure is required.

Therefore, the space complexity is **O(1)**.

---

**Key Takeaway:**

- `XOR (^ )` → Addition without carry.
- `AND (&)` → Finds the carry positions.
- `Left Shift (<< 1)` → Moves carry to the next bit position.
- Repeat until carry becomes zero.
