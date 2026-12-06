// LeetCode 1221: Split a String in Balanced Strings
// Difficulty: Easy
// URL: https://leetcode.com/problems/split-a-string-in-balanced-strings/
// Summary: Solves the task "Split a String in Balanced Strings" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    int balancedStringSplit(string s) {
        int result = 0, count = 0;     
        for (const auto& c : s) {
            count += (c == 'L') ? 1 : -1;            
            if (count == 0) {
                ++result;
            }
        }
        return result;
    }
};
