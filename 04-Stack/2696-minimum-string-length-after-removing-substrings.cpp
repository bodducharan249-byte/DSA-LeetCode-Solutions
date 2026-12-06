// LeetCode 2696: Minimum String Length After Removing Substrings
// Difficulty: Easy
// URL: https://leetcode.com/problems/minimum-string-length-after-removing-substrings/
// Summary: Solves the task "Minimum String Length After Removing Substrings" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(n)

// Time:  O(n)
// Space: O(n)

// stack
class Solution {
public:
    int minLength(string s) {
        string stk;
        for (const auto& c : s) {
            if (!empty(stk) && ((stk.back() == 'A' && c == 'B') || (stk.back() == 'C' && c == 'D'))) {
                stk.pop_back();
                continue;
            }
            stk.push_back(c);
        }
        return size(stk);
    }
};
