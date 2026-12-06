// LeetCode 1180: Count Substrings with Only One Distinct Letter
// Difficulty: Easy
// URL: https://leetcode.com/problems/count-substrings-with-only-one-distinct-letter/
// Summary: Solves the task "Count Substrings with Only One Distinct Letter" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    int countLetters(string S) {
        int result = S.length();
        int left = 0;
        for (int right = 1; right < S.length(); ++right) {
            if (S[right] == S[left]) {
                result += right - left;
            } else {
                left = right;
            }
        }
        return result;
    }
};
