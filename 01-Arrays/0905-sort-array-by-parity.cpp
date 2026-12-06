// LeetCode 905: Sort Array By Parity
// Difficulty: Easy
// URL: https://leetcode.com/problems/sort-array-by-parity/
// Summary: Solves the task "Sort Array By Parity" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& A) {
        for (int i = 0, j = 0; j < A.size(); ++j) {
            if (A[j] % 2 == 0) {
                swap(A[i++], A[j]);
            }
        }
        return A;
    }
};
