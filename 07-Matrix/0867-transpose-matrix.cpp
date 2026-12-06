// LeetCode 867: Transpose Matrix
// Difficulty: Easy
// URL: https://leetcode.com/problems/transpose-matrix/
// Summary: Solves the task "Transpose Matrix" with a C++17 submission-format approach.
// Time: O(r * c)
// Space: O(1)

// Time:  O(r * c)
// Space: O(1)

class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& A) {
        vector<vector<int>> result(A[0].size(), vector<int>(A.size()));
        for (int r = 0; r < A.size(); ++r) {
            for (int c = 0; c < A[0].size(); ++c) {
                result[c][r] = A[r][c];
            }
        }
        return result;
    }
};
