// ======================================
// LeetCode Problem: majority element
// Language: cpp
// Link: https://leetcode.com/problems/majority-element/
// Synced by: LinkCode
// Date: 1/1/2027, 6:45:24 PM
// ======================================


class Solution {
public:
    int majorityElement(vector<int>& nums) {
       int cnt = 0;
        int el;
        for(int i = 0 ;i<nums.size();i++){
            if(cnt == 0 ){
                cnt=1;
                el=nums[i];
            }
            else if (el == nums[i] ){
                cnt++;
            }
            else{
                cnt--;
            }
        }

        int count = 0;
        for(int i=0;i<nums.size();i++){
            if(el==nums[i]){
                count++;
            }
            if(count > nums.size()/2){
                return el;
            }
        }

        return -1;
    }
};