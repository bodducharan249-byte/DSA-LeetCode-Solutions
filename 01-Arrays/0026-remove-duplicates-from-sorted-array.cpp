// LeetCode 26: Remove Duplicates from Sorted Array
// Difficulty: Easy
// URL: https://leetcode.com/problems/remove-duplicates-from-sorted-array/
// Summary: Solves the task "Remove Duplicates from Sorted Array" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int last = -1;
        for (const auto& num : nums) {
            if (last == -1 || nums[last] != num) {
                nums[++last] = num;
            }
        }
        return last + 1;
    }
};
