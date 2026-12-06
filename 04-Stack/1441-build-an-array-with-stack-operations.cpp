// LeetCode 1441: Build an Array With Stack Operations
// Difficulty: Easy
// URL: https://leetcode.com/problems/build-an-array-with-stack-operations/
// Summary: Solves the task "Build an Array With Stack Operations" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> result;
        int curr = 1;
        for (const auto& t : target) {
            for (int i = curr; i < t; ++i) {
                result.emplace_back("Push");
                result.emplace_back("Pop");
            }
            result.emplace_back("Push");
            curr = t + 1;
        }
        return result;
    }
};
