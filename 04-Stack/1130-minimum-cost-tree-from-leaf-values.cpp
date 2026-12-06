// LeetCode 1130: Minimum Cost Tree From Leaf Values
// Difficulty: Medium
// URL: https://leetcode.com/problems/minimum-cost-tree-from-leaf-values/
// Summary: Solves the task "Minimum Cost Tree From Leaf Values" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(n)

// Time:  O(n)
// Space: O(n)

class Solution {
public:
    int mctFromLeafValues(vector<int>& arr) {
        int result = 0;
        vector<int> stk = {numeric_limits<int>::max()};
        for (const auto& x : arr) {
            while (stk.back() <= x) {
                const auto mid = move(stk.back()); stk.pop_back();
                result += mid * min(stk.back(), x);
            }
            stk.emplace_back(x);
        }
        while (stk.size() > 2) {
            const auto right = move(stk.back()); stk.pop_back();
            result += right * stk.back();
        }
        return result;
    }
};
