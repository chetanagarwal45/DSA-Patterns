# 27. Remove Element

- **LeetCode:** https://leetcode.com/problems/remove-element/
- **Pattern:** Two Pointers — same direction
- **Trigger:** Remove all occurrences in-place; return the new length

## Key Idea
`i` scans every element. `j` marks the next valid position.
If `nums[i] != val`, copy `nums[i]` to `nums[j]` and increment `j`.
If `nums[i] == val`, skip it. At the end, `j` is the answer.

## Complexity
- Time: O(n)
- Space: O(1)

## Mistake to Remember
Never use `erase` inside the loop. It shifts elements, skips indices, and makes the solution O(n²).
`i` always moves; `j` moves only when the element is kept.