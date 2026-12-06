// LeetCode 784: Letter Case Permutation
// Difficulty: Easy
// URL: https://leetcode.com/problems/letter-case-permutation/
// Summary: Solves the task "Letter Case Permutation" with a C++17 submission-format approach.
// Time: O(n * 2^n)
// Space: O(1)

// Time:  O(n * 2^n)
// Space: O(1)

class Solution {
public:
    vector<string> letterCasePermutation(string S) {
        vector<string> result{""};
        for (const auto& c : S) {
            if (isalpha(c)) {
                const auto& size = result.size();
                for (int i = 0; i < size; ++i) {
                    result.emplace_back(result[i]);
                    result[i] += tolower(c);
                    result.back() += toupper(c);
                }
            } else {
                for (auto &s : result) {
                    s += c;
                }
            }
        }
        return result;
    }
};
