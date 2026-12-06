// LeetCode 893: Groups of Special-Equivalent Strings
// Difficulty: Easy
// URL: https://leetcode.com/problems/groups-of-special-equivalent-strings/
// Summary: Solves the task "Groups of Special-Equivalent Strings" with a C++17 submission-format approach.
// Time: O(n * l)
// Space: O(n)

// Time:  O(n * l)
// Space: O(n)

class Solution {
public:
    int numSpecialEquivGroups(vector<string>& A) {
        unordered_set<string> lookup;
        for (const auto& s: A) {
            string count(52, 0);
            for (int i = 0; i < s.length(); ++i) {
                ++count[s[i] - 'a' + 26 * (i % 2)];
            }
            lookup.emplace(count);
        }
        return lookup.size();
    }
};
