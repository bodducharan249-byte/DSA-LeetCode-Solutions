// LeetCode 3062: Winner of the Linked List Game
// Difficulty: Easy
// URL: https://leetcode.com/problems/winner-of-the-linked-list-game/
// Summary: Solves the task "Winner of the Linked List Game" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

// linked list
class Solution {
public:
    string gameResult(ListNode* head) {
        int cnt = 0;
        for (; head; head = head->next->next) {
            cnt += head->val == head->next->val ? 0 : head->val < head->next->val ? -1 : 1;
        }
        return cnt == 0 ? "Tie" : cnt < 0 ? "Odd" : "Even";
    }
};
