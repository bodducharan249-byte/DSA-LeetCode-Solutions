// LeetCode 667: Beautiful Arrangement II
// Difficulty: Medium
// URL: https://leetcode.com/problems/beautiful-arrangement-ii/
// Summary: Solves the task "Beautiful Arrangement II" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    vector<int> constructArray(int n, int k) {
        vector<int> result;
        int left = 1, right = n;
        while (left <= right) {
            result.emplace_back(k % 2 ? left++ : right--);
            if (k > 1) {
                --k;
            }
        }
        return result;
    }
};
