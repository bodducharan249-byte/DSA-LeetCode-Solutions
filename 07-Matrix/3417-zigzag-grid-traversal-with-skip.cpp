// LeetCode 3417: Zigzag Grid Traversal With Skip
// Difficulty: Easy
// URL: https://leetcode.com/problems/zigzag-grid-traversal-with-skip/
// Summary: Solves the task "Zigzag Grid Traversal With Skip" with a C++17 submission-format approach.
// Time: O(n * m)
// Space: O(1)

// Time:  O(n * m)
// Space: O(1)

// array
class Solution {
public:
    vector<int> zigzagTraversal(vector<vector<int>>& grid) {
        vector<int> result;
        for (int i = 0; i < size(grid); ++i) {
            if (i % 2 == 0) {
                for (int j = 0; j < size(grid[0]); j += 2) {
                    result.emplace_back(grid[i][j]);
                }
            } else {
                for (int j = (size(grid[0]) - 1) - size(grid[0]) % 2; j >= 0; j -= 2) {
                    result.emplace_back(grid[i][j]);
                }
            }
        }
        return result;
    }
};
