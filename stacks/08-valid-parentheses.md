# Valid Parentheses

**Difficulty:** Easy

**LeetCode Link:** https://leetcode.com/problems/valid-parentheses/

## Approach
Used a stack to store opening brackets. Whenever a closing bracket appears, it is compared with the most recent opening bracket. The string is valid if every bracket matches and the stack is empty at the end.

## Complexity
- **Time Complexity:** O(n)
- **Space Complexity:** O(n)

## Notes
Tested with "()[]{}" and "(]". The solution was accepted on LeetCode.