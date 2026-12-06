// LeetCode 2487: Remove Nodes From Linked List
// Difficulty: Medium
// URL: https://leetcode.com/problems/remove-nodes-from-linked-list/
// Summary: Solves the task "Remove Nodes From Linked List" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(n)

// Time:  O(n)
// Space: O(n)

// mono stack
class Solution {
public:
    ListNode* removeNodes(ListNode* head) {
        vector<ListNode *> stk;
        for (; head; head = head->next) {
            while (!empty(stk) && stk.back()->val < head->val) {
                stk.pop_back();
            }
            if (!empty(stk)) {
                stk.back()->next = head;
            }
            stk.emplace_back(head);
        }
        return stk[0];
    }
};
