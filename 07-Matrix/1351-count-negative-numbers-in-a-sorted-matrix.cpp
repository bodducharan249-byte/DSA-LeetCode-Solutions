// LeetCode 1351: Count Negative Numbers in a Sorted Matrix
// Difficulty: Easy
// URL: https://leetcode.com/problems/count-negative-numbers-in-a-sorted-matrix/
// Summary: Solves the task "Count Negative Numbers in a Sorted Matrix" with a C++17 submission-format approach.
// Time: O(m + n)
// Space: O(1)

// Time:  O(m + n)
// Space: O(1)

class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int result = 0, c = grid[0].size() - 1;
        for (const auto& row : grid) {
            while (c >= 0 && row[c] < 0) {
                --c;
            }
            result += grid[0].size() - 1 - c;
        }
        return result;
    }
};
