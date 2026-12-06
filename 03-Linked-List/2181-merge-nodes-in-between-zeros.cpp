// LeetCode 2181: Merge Nodes in Between Zeros
// Difficulty: Medium
// URL: https://leetcode.com/problems/merge-nodes-in-between-zeros/
// Summary: Solves the task "Merge Nodes in Between Zeros" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

// linked list
class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
        for (auto curr = head->next, zero = head; curr; curr = curr->next) {
            if (curr->val) {
                zero->val += curr->val;
            } else {
                zero->next = curr->next ? curr : nullptr;
                zero = curr;
            }
        }
        return head;
    }
};
