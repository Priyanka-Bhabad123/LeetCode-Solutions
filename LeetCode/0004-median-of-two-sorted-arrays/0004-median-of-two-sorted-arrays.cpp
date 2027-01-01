class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int len1 = nums1.size();
        int len2 = nums2.size();
        int n = 0, m = 0;

        vector<int> arr3(len1 + len2);

        int i = 0;
        while(n < len1 && m < len2){
            if(nums1[n] < nums2[m]){
                arr3[i++] = nums1[n++];
            } else {
                arr3[i++] = nums2[m++];
            }
        }

        while(n < len1) arr3[i++] = nums1[n++];
        while(m < len2) arr3[i++] = nums2[m++];

        int total = arr3.size();
        int mid = total / 2;

        if(total % 2 == 0){
            return (arr3[mid - 1] + arr3[mid]) / 2.0;  
        } else {
            return arr3[mid];
        }
        
    }
};