// LeetCode 266: Palindrome Permutation
// Difficulty: Easy
// URL: https://leetcode.com/problems/palindrome-permutation/
// Summary: Solves the task "Palindrome Permutation" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    bool canPermutePalindrome(string s) {
        bitset<256> bits;
        for (const auto& c : s) {
            bits.flip(c);
        }
        return bits.count() < 2;
    }
};
