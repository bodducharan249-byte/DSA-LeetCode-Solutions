// LeetCode 2073: Time Needed to Buy Tickets
// Difficulty: Easy
// URL: https://leetcode.com/problems/time-needed-to-buy-tickets/
// Summary: Solves the task "Time Needed to Buy Tickets" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int result = 0;
        for (int i = 0; i < size(tickets); ++i) {
            result += min(tickets[i], i <= k ? tickets[k]: tickets[k] - 1);
        }
        return result;
    }
};
