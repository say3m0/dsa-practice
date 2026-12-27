# The K-Strongest Values in an Array
Problem: https://leetcode.com/problems/the-k-strongest-values-in-an-array/

**2 Approaches ===>**

---

*First Approach* : Sorting + Pair + Descending Order

1. Sort the original array first to find the median.
2. Calculate the strength of each element using `abs(element - median)`.
3. Store each element and its strength in a pair `{strength, element}`.
4. Sort the pair vector in descending order using `sort(p.rbegin(), p.rend())`.
5. Since pair sorting compares the first element first, strength will be sorted in descending order. If strengths are equal, the larger element will come first.
6. Take the first `k` elements from the sorted pair vector and store their values in the answer vector.

--

TIME COMPLEXITY : O(n log n)

SPACE COMPLEXITY : O(n) because of pair vector and answer vector.

---

*Second Approach* : Sorting + Two Pointers

1. Sort the array first and calculate the median.
2. Initialize two pointers: `l = 0` and `r = n-1`.
3. Compare the strengths of the elements at both pointers using `abs(a[l]-median)` and `abs(a[r]-median)`.
4. If the right element has greater or equal strength, select the right element and decrease `r`.
5. Otherwise, select the left element and increase `l`.
6. Repeat the process until `k` elements are selected.

--

TIME COMPLEXITY : O(n log n + k)

SPACE COMPLEXITY : O(1) auxiliary space (excluding the answer vector and sorting implementation).