// LeetCode 160: Intersection of Two Linked Lists
// Difficulty: Easy
// URL: https://leetcode.com/problems/intersection-of-two-linked-lists/
// Summary: Solves the task "Intersection of Two Linked Lists" with a C++17 submission-format approach.
// Time: O(m + n)
// Space: O(1)

// Time:  O(m + n)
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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode *curA = headA, *curB = headB;
        while (curA != curB) {
            curA = curA ? curA->next : headB;
            curB = curB ? curB->next : headA;
        }
        return curA;
    }
};
