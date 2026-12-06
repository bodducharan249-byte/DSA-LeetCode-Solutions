// LeetCode 3146: Permutation Difference between Two Strings
// Difficulty: Easy
// URL: https://leetcode.com/problems/permutation-difference-between-two-strings/
// Summary: Solves the task "Permutation Difference between Two Strings" with a C++17 submission-format approach.
// Time: O(n + 26)
// Space: O(26)

// Time:  O(n + 26)
// Space: O(26)

// hash table
class Solution {
public:
    int findPermutationDifference(string s, string t) {
        vector<int> lookup(26, -1);
        for (int i = 0; i < size(s); ++i) {
            lookup[s[i] - 'a'] = i;
        }
        int result = 0;
        for (int i = 0; i < size(t); ++i) {
            result += abs(lookup[t[i] - 'a'] - i);
        }
        return result;
    }
};
