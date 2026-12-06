// LeetCode 1047: Remove All Adjacent Duplicates In String
// Difficulty: Easy
// URL: https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string/
// Summary: Solves the task "Remove All Adjacent Duplicates In String" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(n)

// Time:  O(n)
// Space: O(n)

class Solution {
public:
    string removeDuplicates(string S) {
        string result;
        for (const auto& c : S) {
            if (!result.empty() && result.back() == c) {
                result.pop_back();
            } else {
                result.push_back(c);
            }
        }
        return result;
    }
};
