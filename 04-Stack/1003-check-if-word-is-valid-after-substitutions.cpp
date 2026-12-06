// LeetCode 1003: Check If Word Is Valid After Substitutions
// Difficulty: Medium
// URL: https://leetcode.com/problems/check-if-word-is-valid-after-substitutions/
// Summary: Solves the task "Check If Word Is Valid After Substitutions" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(n)

// Time:  O(n)
// Space: O(n)

class Solution {
public:
    bool isValid(string S) {
        string stack;
        for (const auto& c : S) {
            if (c == 'c') {
                if (stack.size() >= 2 &&
                    stack[stack.length() - 2] == 'a' &&
                    stack[stack.length() - 1] == 'b') {

                    stack.pop_back();
                    stack.pop_back();
                } else {
                    return false;
                }
            } else {
                stack.push_back(c);
            }
        }
        return stack.empty();
    }
};
