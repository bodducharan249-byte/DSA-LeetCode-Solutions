// LeetCode 2365: Task Scheduler II
// Difficulty: Medium
// URL: https://leetcode.com/problems/task-scheduler-ii/
// Summary: Solves the task "Task Scheduler II" with a C++17 submission-format approach.
// Time: O(n)
// Space: O(n)

// Time:  O(n)
// Space: O(n)

// hash table
class Solution {
public:
    long long taskSchedulerII(vector<int>& tasks, int space) {
        unordered_map<int, int64_t> lookup;
        int64_t result = 0;
        for (const auto& t : tasks) {
            result = max(lookup[t], result + 1);
            lookup[t] = result + space + 1;
        }
        return result;
    }
};
