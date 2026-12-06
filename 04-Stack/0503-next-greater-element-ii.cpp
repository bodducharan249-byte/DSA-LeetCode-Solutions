// LeetCode 503: Next Greater Element II
// Difficulty: Medium
// URL: https://leetcode.com/problems/next-greater-element-ii
// Summary: Solves the task "Next Greater Element II" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(n)

// Time:  O(n)
// Space: O(n)

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int> result(nums.size());
        stack<int> stk;
        for (int i = 2 * nums.size() - 1; i >= 0; --i) {
            while (!stk.empty() && stk.top() <= nums[i % nums.size()]) {
                stk.pop();
            }
            result[i % nums.size()] = stk.empty() ? -1 : stk.top();
            stk.emplace(nums[i % nums.size()]);
        }
        return result;
    }
};
