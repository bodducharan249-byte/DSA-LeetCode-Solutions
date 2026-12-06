// LeetCode 520: Detect Capital
// Difficulty: Easy
// URL: https://leetcode.com/problems/detect-capital/
// Summary: Solves the task "Detect Capital" with a C++17 submission-format approach.
// Time: O(l)
// Space: O(1)

// Time:  O(l)
// Space: O(1)

class Solution {
public:
    bool detectCapitalUse(string word) {
        int count = count_if(word.begin(), word.end(), [](char c){ return isupper(c); });
        return count == word.length() || count == 0 || (count == 1 && isupper(word[0]));
    }
};
