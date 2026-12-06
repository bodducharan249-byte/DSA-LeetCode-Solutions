// LeetCode 1541: Minimum Insertions to Balance a Parentheses String
// Difficulty: Medium
// URL: https://leetcode.com/problems/minimum-insertions-to-balance-a-parentheses-string/
// Summary: Solves the task "Minimum Insertions to Balance a Parentheses String" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    int minInsertions(string s) {
        int add = 0, bal = 0;
        for (const auto& c: s) {
            if (c == '(') {
                if (bal % 2 > 0) {
                    ++add;  // add ')' to make sure consecutive ')'
                    --bal;
                }
                bal += 2;
            } else {
                --bal;
                if (bal < 0) {
                    ++add;  // add '('
                    bal += 2;
                }
            }
        }
        return add + bal;
    }
};
