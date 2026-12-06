// LeetCode 917: Reverse Only Letters
// Difficulty: Easy
// URL: https://leetcode.com/problems/reverse-only-letters/
// Summary: Solves the task "Reverse Only Letters" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    string reverseOnlyLetters(string S) {
        string result;
        int i = S.length() - 1;
        for (const auto& c : S) {
            if (isalpha(c)) {
                while (!isalpha(S[i])) {
                    --i;
                }
                result.push_back(S[i]);
                --i;
            } else {
                result.push_back(c);
            }
        }
        return result;
    }
};
