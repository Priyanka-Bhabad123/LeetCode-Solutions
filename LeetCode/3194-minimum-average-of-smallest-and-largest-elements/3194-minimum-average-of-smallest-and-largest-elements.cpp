class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        vector<double>ans;
        int larg=INT_MIN;
        int small=INT_MAX;
        while(nums.size()!=0){
            int larg=INT_MIN;
            int small=INT_MAX;
            for(int x:nums){
                if(x>larg){
                    larg=x;
                }
                if(x<small){
                    small=x;
                }
            }
            double avg = (larg+small)/2.0;
            ans.push_back(avg);
            nums.erase(find(nums.begin(),nums.end(),small));
            nums.erase(find(nums.begin(),nums.end(),larg));
        }
        return *min_element(ans.begin(), ans.end());
        
    }
};