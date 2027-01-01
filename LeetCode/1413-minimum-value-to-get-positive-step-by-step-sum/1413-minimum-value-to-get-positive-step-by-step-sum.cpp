class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int minVal = 0;
        int total = 0;

        for(int i = 0; i < nums.size(); i++) {
            total += nums[i]; 
            if(total < minVal) { 
                minVal = total;
            }
        }

        return -minVal + 1;
    }
};