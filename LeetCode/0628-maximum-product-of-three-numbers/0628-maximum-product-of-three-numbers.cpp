class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int max1 = INT_MIN, max2 = INT_MIN, max3 = INT_MIN;
        int min1 = INT_MAX, min2 = INT_MAX;

        for (int i = 0; i < nums.size(); i++) {
            int value = nums[i];
            if (value > max1) {
                max3 = max2;
                max2 = max1;
                max1 = value;
            } else if (value > max2) {
                max3 = max2;
                max2 = value;
            } else if (value > max3) {
                max3 = value;
            }
            if (value < min1) {
                min2 = min1;
                min1 = value;
            } else if (value < min2) {
                min2 = value;
            }
        }

        return max(max1 * max2 * max3, max1 * min1 * min2);
    }
};