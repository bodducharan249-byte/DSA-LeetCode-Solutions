// LeetCode 3000: Maximum Area of Longest Diagonal Rectangle
// Difficulty: Easy
// URL: https://leetcode.com/problems/maximum-area-of-longest-diagonal-rectangle/
// Summary: Solves the task "Maximum Area of Longest Diagonal Rectangle" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

// array
class Solution {
public:
    int areaOfMaxDiagonal(vector<vector<int>>& dimensions) {
        pair<int, int> result = {0, 0};
        for (const auto& d : dimensions) {
            result = max(result, {d[0] * d[0] + d[1] * d[1], d[0] * d[1]});
        }
        return result.second;
    }
};
