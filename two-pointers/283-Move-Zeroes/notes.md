# 283. Move Zeroes

- **LeetCode:** https://leetcode.com/problems/move-zeroes/
- **Pattern:** Two Pointers — same direction
- **Trigger:** Move all zeroes to the end in-place, keeping non-zero order

## Key Idea
`i` scans every element.
`j` marks the next position where a non-zero element should go.

- If `nums[i] != 0`: swap `nums[i]` with `nums[j]`, then increment `j`.
- If `nums[i] == 0`: skip it and continue.

Since `j` only advances for non-zero elements, all non-zero values are moved to the front in their original order, and the zeroes end up at the back.

## Complexity
- Time: O(n)
- Space: O(1)

## Mistake to Remember
Do not collect zeroes into a new vector. The function returns `void`, so `nums` itself must be modified in-place. Use two pointers instead of an extra array.