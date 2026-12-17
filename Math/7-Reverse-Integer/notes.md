Problem : [https://leetcode.com/problems/reverse-integer/](https://leetcode.com/problems/reverse-integer/)

# REVERSE INTEGER

**Approach : String Reversal + Overflow Checking**

1. Convert the integer into a string using `to_string(x)`.
2. Check whether the first character is `'-'`.
3. If the number is positive, reverse the entire string using `reverse(s.begin(), s.end())`.
4. If the number is negative, keep the `'-'` sign in its original position and reverse the remaining characters using `reverse(s.begin()+1, s.end())`.
5. Check the length of the reversed string to determine whether overflow checking is necessary.
6. For positive numbers:
   - If the length is 10, compare the string with `"2147483647"`.
   - If the reversed number is greater than the limit, return `0`.
7. For negative numbers:
   - If the length is 11, remove the negative sign using `substr(1)`.
   - Compare the remaining string with `"2147483648"`.
   - If the magnitude is greater than the limit, return `0`.
8. If the number is within the valid 32-bit signed integer range, convert the string into an integer using `stoi(s)` and return it.

--

**OVERFLOW LIMITS :**

- Positive : `2147483647` (INT_MAX)
- Negative : `-2147483648` (INT_MIN)

--

**TIME COMPLEXITY : O(n)**

**SPACE COMPLEXITY : O(n)**

**Note:** String comparison is lexicographical. Therefore, compare strings of equal length and remove the negative sign before checking the magnitude of a negative number.