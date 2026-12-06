// LeetCode 2319: Check if Matrix Is X-Matrix
// Difficulty: Easy
// URL: https://leetcode.com/problems/check-if-matrix-is-x-matrix/
// Summary: Solves the task "Check if Matrix Is X-Matrix" with a C++17 submission-format approach.
// Time: O(n^2)
// Space: O(1)

// Time:  O(n^2)
// Space: O(1)

// array
class Solution {
public:
    bool checkXMatrix(vector<vector<int>>& grid) {
        for (int i = 0; i < size(grid); ++i) {
            for (int j = 0; j < size(grid[0]); ++j) {
                if ((i - j == 0 || i + j == size(grid) - 1) != (grid[i][j] != 0)) {
                    return false;
                }
            }
        }
        return true;
    }
};
