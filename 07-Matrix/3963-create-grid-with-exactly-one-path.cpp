// LeetCode 3963: Create Grid With Exactly One Path
// Difficulty: Easy
// URL: https://leetcode.com/problems/create-grid-with-exactly-one-path/
// Summary: Solves the task "Create Grid With Exactly One Path" with a C++17 submission-format approach.
// Time: O(m * n)
// Space: O(1)

// Time:  O(m * n)
// Space: O(1)

// array
class Solution {
public:
    vector<string> createGrid(int m, int n) {
        vector<string> result(m, string(n, '#'));
        for (int j = 0; j < n; ++j) {
            result[0][j] = '.';
        }
        for (int i = 0; i < m; ++i) {
            result[i][n - 1] = '.';
        }
        return result;
    }
};
