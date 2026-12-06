// LeetCode 2717: Semi-Ordered Permutation
// Difficulty: Easy
// URL: https://leetcode.com/problems/semi-ordered-permutation/
// Summary: Solves the task "Semi-Ordered Permutation" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

// greedy
class Solution {
public:
    int semiOrderedPermutation(vector<int>& nums) {
        const int i = distance(cbegin(nums), find(cbegin(nums), cend(nums), 1));
        const int j = distance(cbegin(nums), find(cbegin(nums), cend(nums), size(nums)));
        return i + ((size(nums) - 1) - j) - static_cast<int>(i > j);
    }
};
