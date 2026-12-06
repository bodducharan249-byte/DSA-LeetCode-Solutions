// LeetCode 682: Baseball Game
// Difficulty: Easy
// URL: https://leetcode.com/problems/baseball-game/
// Summary: Solves the task "Baseball Game" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(n)

// Time:  O(n)
// Space: O(n)

class Solution {
public:
    int calPoints(vector<string>& ops) {
        vector<int> records;
        for (const auto& op : ops) {
            if (op == "+") {
                records.emplace_back(records[records.size() - 2] + records.back());
            } else if (op == "D") {
                records.emplace_back(2 * records.back());
            } else if (op == "C") {
                records.pop_back();
            } else {
                records.emplace_back(stoi(op));
            }
        }
        return accumulate(records.begin(), records.end(), 0);
    }
};
