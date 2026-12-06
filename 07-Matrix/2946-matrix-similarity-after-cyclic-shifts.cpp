// LeetCode 2946: Matrix Similarity After Cyclic Shifts
// Difficulty: Easy
// URL: https://leetcode.com/problems/matrix-similarity-after-cyclic-shifts/
// Summary: Solves the task "Matrix Similarity After Cyclic Shifts" with a C++17 submission-format approach.
// Time: O(m * n)
// Space: O(1)

// Time:  O(m * n)
// Space: O(1)

// array
class Solution {
public:
    bool areSimilar(vector<vector<int>>& mat, int k) {
        for (const auto& row: mat) {
            for (int j = 0; j < size(row); ++j) {
                if (row[j] != row[(j + k) % size(row)]) {
                    return false;
                }
            }
        }
        return true;
    }
};
