// LeetCode 717: 1-bit and 2-bit Characters
// Difficulty: Easy
// URL: https://leetcode.com/problems/1-bit-and-2-bit-characters/
// Summary: Solves the task "1-bit and 2-bit Characters" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(1)

// Time:  O(n)
// Space: O(1)

class Solution {
public:
    bool isOneBitCharacter(vector<int>& bits) {
        auto parity = 0;
        for (int i = static_cast<int>(bits.size()) - 2;
             i >= 0 && bits[i]; --i) {
            parity ^= bits[i];
        }
        return parity == 0;
    }
};
