class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double m=0;
        for(int i=0;i<nums.size();i++)
        {   int mx=INT_MIN;
            int mn=INT_MAX;
            for(int j=i;j<nums.size();j++)
            {
                mn=min(mn,nums[j]);
                mx=max(mx,nums[j]);
                double ans=(1.0*mx)/(1.0*mn);
                m+=ans;
            }
        }
        return m;
        
    }
};