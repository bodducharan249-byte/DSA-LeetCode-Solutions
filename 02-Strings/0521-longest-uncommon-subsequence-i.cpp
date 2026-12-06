// LeetCode 521: Longest Uncommon Subsequence I
// Difficulty: Easy
// URL: https://leetcode.com/problems/longest-uncommon-subsequence-i/
// Summary: Solves the task "Longest Uncommon Subsequence I" with a C++17 submission-format approach.
// Time: O(min(a, b))
// Space: O(1)

// Time:  O(min(a, b))
// Space: O(1)

class Solution {
public:
    int findLUSlength(string a, string b) {
        if (a == b) {
            return -1;
        }
        return max(a.length(), b.length());
    }
};
