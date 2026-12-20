class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for(int i=0;i<nums.size();i++)
        {  int b=INT_MAX;
                int c=INT_MIN;
            for(int j=i;j<nums.size();j++)
            {   
                b=min(b,nums[j]);
                c=max(c,nums[j]);
                int ans=c-b;
                sum+=ans;
            }
        }
        return sum;
        
    }
};