// LeetCode 853: Car Fleet
// Difficulty: Medium
// URL: https://leetcode.com/problems/car-fleet/
// Summary: Solves the task "Car Fleet" with a C++17 submission-format approach.
// Time: O(nlogn)
// Space: O(n)

// Time:  O(nlogn)
// Space: O(n)

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, double>> cars;
        for (int i = 0; i < position.size(); ++i) {
            cars.emplace_back(position[i],
                              static_cast<double>(target - position[i]) / speed[i]);
        }
        sort(cars.begin(), cars.end());
        int result = 0;
        double curr = 0;
        for (int i = position.size() - 1; i >= 0 ; --i) {
            if (cars[i].second > curr) {
                curr = cars[i].second;
                ++result;
            }
        }
        return result;
    }
};
