// Two Sum - LeetCode 1
// https://leetcode.com/problems/two-sum/
// Idea: for each number, check every later number and return the indices of the pair that sums to target.
// Time: O(n^2)
// Space: O(1)
// Solved: 2026-12-17

#include <vector>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                if (nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }
        return {};
    }
};
