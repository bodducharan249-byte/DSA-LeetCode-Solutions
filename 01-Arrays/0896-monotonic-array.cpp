// LeetCode 896: Monotonic Array
// Difficulty: Easy
// URL: https://leetcode.com/problems/monotonic-array/
// Summary: Solves the task "Monotonic Array" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    bool isMonotonic(vector<int>& A) {
        bool inc = false, dec = false;
        for (int i = 0; i + 1 < A.size(); ++i) {
            if (A[i] < A[i + 1]) {
                inc = true;
            } else if (A[i] > A[i + 1]) {
                dec = true;
            }
        }
        return !inc || !dec;
    }
};
