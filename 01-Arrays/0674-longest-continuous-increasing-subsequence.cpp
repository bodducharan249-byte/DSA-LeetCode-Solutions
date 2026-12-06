// LeetCode 674: Longest Continuous Increasing Subsequence
// Difficulty: Easy
// URL: https://leetcode.com/problems/longest-continuous-increasing-subsequence/
// Summary: Solves the task "Longest Continuous Increasing Subsequence" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int result = 0, count = 0;
        for (int i = 0; i < nums.size(); ++i) {
            if (i == 0 || nums[i - 1] < nums[i]) {
                result = max(result, ++count);
            } else {
                count = 1;
            }
        }
        return result;
    }   
};
