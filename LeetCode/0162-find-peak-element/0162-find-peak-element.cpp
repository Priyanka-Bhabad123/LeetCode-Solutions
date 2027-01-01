class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int x = -1, n = nums.size();
        for (int b = 1 << 10; b >= 1; b /= 2) {
            if (x + b + 1 < n) {
                if (nums[b+x] < nums[b+x+1]) x += b;
            }
        }

        return x + 1;
    }
};