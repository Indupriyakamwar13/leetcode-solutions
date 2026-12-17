# Best Time to Buy and Sell Stock

**Difficulty:** Easy

**LeetCode Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

## Approach
Used a single traversal to track the minimum stock price seen so far. Calculated the possible profit at each step and updated the maximum profit whenever a better result was found.

## Complexity
- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

## Notes
Tested with prices [7, 1, 5, 3, 6, 4] and [7, 6, 4, 3, 1]. The solution was accepted on LeetCode.