// LeetCode 434: Number of Segments in a String
// Difficulty: Easy
// URL: https://leetcode.com/problems/number-of-segments-in-a-string/
// Summary: Solves the task "Number of Segments in a String" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    int countSegments(string s) {
        int result = static_cast<int>(!s.empty() && s.back() != ' ');
        for (int i = 1; i < s.size(); ++i) {
            if (s[i] == ' ' && s[i - 1] != ' ') {
                ++result;
            }
        }
        return result;
    }
};
