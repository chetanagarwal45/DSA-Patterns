# 26. Remove Duplicates from Sorted Array

- **LeetCode:** https://leetcode.com/problems/remove-duplicates-from-sorted-array/
- **Pattern:** Two Pointers — same direction (read/write)
- **Trigger:** Sorted array, remove duplicates in-place, return new length

## Key Idea
`read` scans every element. `write` places only the next unique element.
Because the array is sorted, a value is new when it differs from the last unique value.

## Complexity
- Time: O(n)
- Space: O(1)

## Common Mistakes
- Returning the last index instead of the count.
- Writing at `nums[write]` before moving it, causing off-by-one errors.
- Forgetting to handle an empty array.
- Comparing with `nums[i + 1]`, which can go out of bounds.
- Forgetting to increment the read pointer in one branch, causing an infinite loop.

## Mistake to Remember
Keep the write pointer on the next free position, not the last filled position.