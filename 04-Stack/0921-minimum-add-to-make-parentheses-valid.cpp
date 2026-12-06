// LeetCode 921: Minimum Add to Make Parentheses Valid
// Difficulty: Medium
// URL: https://leetcode.com/problems/minimum-add-to-make-parentheses-valid/
// Summary: Solves the task "Minimum Add to Make Parentheses Valid" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    int minAddToMakeValid(string S) {
        int add = 0, bal = 0;
        for (const auto& c : S) {
            bal += c == '(' ? 1 : -1;
            if (bal == -1) {
                ++add;
                ++bal;
            }
        }
        return add + bal;
    }
};
