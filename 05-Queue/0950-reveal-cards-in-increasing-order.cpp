// LeetCode 950: Reveal Cards In Increasing Order
// Difficulty: Medium
// URL: https://leetcode.com/problems/reveal-cards-in-increasing-order/
// Summary: Solves the task "Reveal Cards In Increasing Order" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(n)

// Time:  O(n)
// Space: O(n)

class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        deque<int> d;
        sort(deck.begin(), deck.end(), greater<int>());
        for (const auto& i : deck) {
            if (d.empty() == false) {
                d.emplace_front(d.back());
                d.pop_back();
            }
            d.emplace_front(i);
        }
        return vector<int>(d.cbegin(), d.cend());
    }
};
