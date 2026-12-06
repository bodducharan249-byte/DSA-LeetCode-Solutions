// LeetCode 1836: Remove Duplicates From an Unsorted Linked List
// Difficulty: Medium
// URL: https://leetcode.com/problems/remove-duplicates-from-an-unsorted-linked-list/
// Summary: Solves the task "Remove Duplicates From an Unsorted Linked List" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(n)

// Time:  O(n)
// Space: O(n)

class Solution {
public:
    ListNode* deleteDuplicatesUnsorted(ListNode* head) {
        unordered_map<int, int> count;
        for (auto curr = head; curr; curr = curr->next) {
            ++count[curr->val];
        }
        ListNode dummy(0, head);
        for (auto curr = &dummy; curr->next;) {
            if (count[curr->next->val] == 1) {
                curr = curr->next;
            } else {
                curr->next = curr->next->next;
            }
        }
        return dummy.next;
    }
};
