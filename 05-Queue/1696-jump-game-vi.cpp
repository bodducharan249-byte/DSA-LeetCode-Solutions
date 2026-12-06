// LeetCode 1696: Jump Game VI
// Difficulty: Medium
// URL: https://leetcode.com/problems/jump-game-vi/
// Summary: Solves the task "Jump Game VI" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(k)

// Time:  O(n)
// Space: O(k)

class Solution {
public:
    int maxResult(vector<int>& nums, int k) {
        int score = 0;
        deque<pair<int, int>> dq;
        for (int i = 0; i < size(nums); ++i) {
            if (!empty(dq) && dq.front().first == i - k - 1) {
                dq.pop_front();
            }
            score = empty(dq) ? nums[i] : dq.front().second + nums[i];
            while (!empty(dq) && dq.back().second <= score) {
                dq.pop_back();
            }
            dq.emplace_back(i, score);
        }
        return score;
    }
};
