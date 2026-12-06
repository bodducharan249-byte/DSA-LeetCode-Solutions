// LeetCode 237: Delete Node in a Linked List
// Difficulty: Easy
// URL: https://leetcode.com/problems/delete-node-in-a-linked-list/
// Summary: Solves the task "Delete Node in a Linked List" with a C++17 submission-format approach.
// Time: O(1)
// Space: O(1)

// Time:  O(1)
// Space: O(1)

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        if (!node || !node->next) {
            return;
        }
        auto node_to_delete = node->next;
        node->val = node->next->val;
        node->next = node->next->next;
        delete node_to_delete;
    }
};
