// LeetCode 709: To Lower Case
// Difficulty: Easy
// URL: https://leetcode.com/problems/to-lower-case/
// Summary: Solves the task "To Lower Case" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    string toLowerCase(string str) {
        string result;
        for (const auto c : str) {
            if ('A' <= c && c <= 'Z') {
                result.push_back('a' + c - 'A');
            } else {
                result.push_back(c);
            }
        }
        return result;
    }
};
