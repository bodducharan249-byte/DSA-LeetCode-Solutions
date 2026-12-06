// LeetCode 557: Reverse Words in a String III
// Difficulty: Easy
// URL: https://leetcode.com/problems/reverse-words-in-a-string-iii/
// Summary: Solves the task "Reverse Words in a String III" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    string reverseWords(string s) {
        for (int i = 0, j = 0; j <= s.length(); ++j) {
            if (j == s.length() || s[j] == ' ') {
                reverse(s.begin() + i, s.begin() + j);
                i = j + 1;
            }
        }
        return s;
    }
};
