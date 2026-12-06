// LeetCode 3142: Check if Grid Satisfies Conditions
// Difficulty: Easy
// URL: https://leetcode.com/problems/check-if-grid-satisfies-conditions/
// Summary: Solves the task "Check if Grid Satisfies Conditions" with a C++17 submission-format approach.
// Time: O(m * n)
// Space: O(1)

// Time:  O(m * n)
// Space: O(1)

// array
class Solution {
public:
    bool satisfiesConditions(vector<vector<int>>& grid) {
        for (int j = 0; j < size(grid[0]); ++j) {
            for (int i = 0; i + 1 < size(grid); ++i) {
                if (grid[i][j] != grid[i + 1][j]) {
                    return false;
                }
            }
            if (j + 1 < size(grid[0]) && grid[0][j] == grid[0][j + 1]) {
                return false;
            }
        }
        return true;
    }
};
