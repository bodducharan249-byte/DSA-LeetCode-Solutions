// LeetCode 3643: Flip Square Submatrix Vertically
// Difficulty: Easy
// URL: https://leetcode.com/problems/flip-square-submatrix-vertically/
// Summary: Solves the task "Flip Square Submatrix Vertically" with a C++17 submission-format approach.
// Time: O(k^2)
// Space: O(1)

// Time:  O(k^2)
// Space: O(1)

// array
class Solution {
public:
    vector<vector<int>> reverseSubmatrix(vector<vector<int>>& grid, int x, int y, int k) {
        for (int i = 0; i < k / 2; ++i) {
            for (int j = 0; j < k; ++j) {
                swap(grid[x + i][y + j], grid[x + (k - 1 - i)][y + j]);
            }
        }
        return grid;
    }
};
