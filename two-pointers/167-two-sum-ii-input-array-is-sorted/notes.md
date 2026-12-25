# 167. Two Sum II - Input Array Is Sorted

- **LeetCode:** https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/
- **Pattern:** Two Pointers — opposite ends
- **Trigger:** Sorted array, find a pair, O(1) extra space

## Key Idea
Start with `i = 0` and `j = n - 1`.
- If `sum == target`, return `{i + 1, j + 1}` because LeetCode uses 1-based indexing.
- If `sum < target`, increase `i` only.
- If `sum > target`, decrease `j` only.

## Why Only One Pointer Moves
The array is sorted. If the current sum is too small, the current left element cannot form the target with any smaller right element, so we eliminate it by moving `i` forward. Moving both pointers at once can skip a valid pair.

## Complexity
- Time: O(n)
- Space: O(1)

## Mistake to Remember
Move only **one pointer at a time** — never both in the same step.