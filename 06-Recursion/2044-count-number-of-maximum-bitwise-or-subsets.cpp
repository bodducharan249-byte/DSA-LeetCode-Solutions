// LeetCode 2044: Count Number of Maximum Bitwise-OR Subsets
// Difficulty: Medium
// URL: https://leetcode.com/problems/count-number-of-maximum-bitwise-or-subsets/
// Summary: Solves the task "Count Number of Maximum Bitwise-OR Subsets" with a C++17 submission-format approach.
// Time: O(min(2^n, m * n))
// Space: O(min(2^n, m))

// Time:  O(min(2^n, m * n)), m is the 'bitwise or' of nums
// Space: O(min(2^n, m))

class Solution {
public:
    int countMaxOrSubsets(vector<int>& nums) {
        unordered_map<int, int> dp = {{0, 1}};
        int total = 0;
        for (const auto& x : nums) {
            unordered_map<int, int> new_dp = dp;
            for (const auto& [k, v] : dp) {
                new_dp[k | x] += v;
            }
            dp = move(new_dp);
            total |= x;
        }
        return dp[total];
    }
};
