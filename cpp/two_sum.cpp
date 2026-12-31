// ======================================
// LeetCode Problem: two sum
// Language: cpp
// Link: https://leetcode.com/problems/two-sum/
// Synced by: LinkCode
// Date: 12/31/2026, 10:01:56 PM
// ======================================


class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
         unordered_map<int, int> mpp;
         for(int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            if(mpp.find(complement) != mpp.end()) {
                return {mpp[complement], i};
            }
            mpp[nums[i]] = i;
        }

        return {};
        
    }
};