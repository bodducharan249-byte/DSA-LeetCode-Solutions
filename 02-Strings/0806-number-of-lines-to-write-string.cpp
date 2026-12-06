// LeetCode 806: Number of Lines To Write String
// Difficulty: Easy
// URL: https://leetcode.com/problems/number-of-lines-to-write-string/
// Summary: Solves the task "Number of Lines To Write String" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string S) {
        vector<int> result(2);
        result.front() = 1;
        for (const auto& c : S) {
            const auto& w = widths[c - 'a'];
            result.back() += w;
            if (result.back() > 100) {
                ++result.front();
                result.back() = w;
            }
        }
        return result;
    }
};
