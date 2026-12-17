# Valid Anagram

**Difficulty:** Easy

**LeetCode Link:** https://leetcode.com/problems/valid-anagram/

## Approach
Used a frequency array to count the occurrences of each character in both strings. If all character frequencies match, the strings are anagrams.

## Complexity
- **Time Complexity:** O(n)
- **Space Complexity:** O(1), since the frequency array has a fixed size of 26.

## Notes
Tested with "anagram" and "nagaram", as well as "rat" and "car". The solution was accepted on LeetCode.