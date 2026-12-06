// LeetCode 1021: Remove Outermost Parentheses
// Difficulty: Easy
// URL: https://leetcode.com/problems/remove-outermost-parentheses/
// Summary: Solves the task "Remove Outermost Parentheses" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    string removeOuterParentheses(string S) {
        static const int deep = 1;
        string result;
        int cnt = 0;
        for (const auto& c : S) {
            if (c == '(' && cnt++ >= deep) {
                result += c;
            }
            if (c == ')' && cnt-- > deep) {
                result += c;
            }
        }
        return result;
    }
};
