Problem : https://leetcode.com/problems/replace-words/

**Replace Words**

2 Approaches===>

--

*First approach* : SORTING + LINEAR SEARCH

--

1. Sort the dictionary according to root length in ascending order.
2. Extract each word from the sentence.
3. Traverse the dictionary and check whether each root is a prefix of the current word.
4. Since the dictionary is sorted by length, the first matching root will be the shortest root.
5. If no root matches, keep the original word.
6. Store the replaced words in a new string.

--

TIME COMPLEXITY : O(D log D + W * D * L)

SPACE COMPLEXITY : O(S) for the answer and temporary word.

--

*Second approach* : UNORDERED SET + PREFIX CHECKING

--

1. Insert all dictionary roots into an unordered_set.
2. Extract each word from the sentence.
3. Generate prefixes of the current word from left to right (shortest to longest).
4. Check whether each prefix exists in the unordered_set using find().
5. If a prefix is found, add it to the answer and stop checking.
6. If no prefix matches, add the original word to the answer.

--

TIME COMPLEXITY : Expected O(C + W * L²)

SPACE COMPLEXITY : O(C + S)

--

**Key Difference:**

- Sorting approach checks every dictionary root for each word.
- Unordered Set approach checks each possible prefix of a word.
- Unordered Set avoids sorting and is generally more efficient when the dictionary contains many roots.

Notation:
- D = Number of dictionary roots
- W = Number of words in the sentence
- L = Maximum word/root length
- C = Total characters in dictionary
- S = Sentence length