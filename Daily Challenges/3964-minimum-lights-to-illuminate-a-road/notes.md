# Minimum Lights to Illuminate a Road

**Problem:** [Minimum Lights to Illuminate a Road](https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/description/)

## Approach: Difference Array + Prefix Sum + Greedy

### 1. Intuition

First, we need to identify which positions are already illuminated by existing bulbs.

Each bulb at position `i` illuminates a range of positions in both directions, depending on its radius `lights[i]`.

Its coverage range is:

- `start = max(0, i - lights[i])`
- `end = min(n - 1, i + lights[i])`

Instead of checking every position individually, we use a **Difference Array** to efficiently record the coverage of all existing bulbs.

### 2. Difference Array – Record Coverage

For each existing bulb (`lights[i] > 0`), calculate its coverage range `[start, end]`.

Then perform two updates:

- `difference[start]++` → A new coverage starts.
- `difference[end + 1]--` → That coverage ends after `end`.

This allows us to record each bulb's entire coverage range using only two updates.

**Why Difference Array?**

Updating every position inside each bulb's coverage range would take more time. Difference Array reduces each range update to O(1).

### 3. Prefix Sum – Find Illuminated Positions

Now, calculate the Prefix Sum of the Difference Array.

After calculating the Prefix Sum:

- `difference[i] > 0` → Position `i` is already illuminated by at least one existing bulb.
- `difference[i] == 0` → Position `i` is not illuminated by any existing bulb.

Therefore, we can identify all uncovered positions efficiently.

### 4. Greedy – Place Additional Bulbs

Now, we need to place additional bulbs to illuminate the uncovered positions.

We use a Greedy approach:

- Start from the first position (`i = 0`).
- If `difference[i] > 0`, the current position is already illuminated, so move to the next position (`i++`).
- Otherwise, the current position is uncovered. Place an additional bulb and increase `additionalBulbs` by 1.
- After placing a bulb, move forward by 3 positions (`i += 3`) because the newly placed bulb covers the next three positions in this approach.

Continue until all positions have been processed.

Finally, return `additionalBulbs`.

### 5. Complexity Analysis

Let `n` be the size of the `lights` array.

- **Time Complexity:** O(n)
  - Building the Difference Array: O(n)
  - Calculating Prefix Sum: O(n)
  - Greedy Traversal: O(n)

- **Space Complexity:** O(n)
  - Difference Array requires O(n) additional space.

### Key Takeaway

This approach combines three techniques:

1. **Difference Array:** Efficiently records the coverage ranges of existing bulbs.
2. **Prefix Sum:** Determines which positions are already illuminated.
3. **Greedy:** Processes uncovered positions and counts the additional bulbs needed.