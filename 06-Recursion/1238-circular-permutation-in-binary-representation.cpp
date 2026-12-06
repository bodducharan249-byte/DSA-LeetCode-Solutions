// LeetCode 1238: Circular Permutation in Binary Representation
// Difficulty: Medium
// URL: https://leetcode.com/problems/circular-permutation-in-binary-representation/
// Summary: Solves the task "Circular Permutation in Binary Representation" with a C++17 submission-format approach.
// Time: O(2^n)
// Space: O(1)

// Time:  O(2^n)
// Space: O(1)

class Solution {
public:
    vector<int> circularPermutation(int n, int start) {
        vector<int> result;
        for (int i = 0; i < 1 << n; ++i) {
            result.emplace_back(start ^ (i >> 1) ^ i);
        }
        return result;
    }
};
