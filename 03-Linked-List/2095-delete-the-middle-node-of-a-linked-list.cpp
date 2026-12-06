// LeetCode 2095: Delete the Middle Node of a Linked List
// Difficulty: Medium
// URL: https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/
// Summary: Solves the task "Delete the Middle Node of a Linked List" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        ListNode dummy;
        dummy.next = head;
        auto slow = &dummy, fast = &dummy; 
        while (fast->next && fast->next->next) {  
            slow = slow->next; 
            fast = fast->next->next;
        }
        slow->next = slow->next->next;
        return dummy.next; 
    }
};
