// LeetCode 3263: Convert Doubly Linked List to Array I
// Difficulty: Easy
// URL: https://leetcode.com/problems/convert-doubly-linked-list-to-array-i/
// Summary: Solves the task "Convert Doubly Linked List to Array I" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

// linked list
class Solution {
public:
    vector<int> toArray(Node *head){
        vector<int> result;
        for (; head; head = head->next) {
            result.emplace_back(head->val);
        }
        return result;
    }
};
