# Longest Common Prefix

**Difficulty:** Easy

**LeetCode Link:** https://leetcode.com/problems/longest-common-prefix/

## Approach
Compared the first string with every other string character by character. Updated the prefix whenever a mismatch was found until the longest common prefix was identified.

## Complexity
- **Time Complexity:** O(n × m), where n is the number of strings and m is the length of the shortest string.
- **Space Complexity:** O(1) auxiliary space.

## Notes
Tested with ["flower", "flow", "flight"] and ["dog", "racecar", "car"]. The solution was accepted on LeetCode.