class Solution {
public:
    int maximumStrongPairXor(vector<int>& nums) {
        int b=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            for(int j=0;j<nums.size();j++)
            {
                int m=nums[i]-nums[j];
                if(m<0)
                m=-m;
                if(m<=min(nums[i],nums[j]))
                {
                    int c=nums[i]^nums[j];
                    b=max(b,c);
                }
            }
        }
        return b;
        
    }
};