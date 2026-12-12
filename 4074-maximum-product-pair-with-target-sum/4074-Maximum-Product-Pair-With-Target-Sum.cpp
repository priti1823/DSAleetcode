class Solution {
public:
    vector<int> maxProductPair(vector<int>& nums, int target) {
        vector<int>ans;
        int m=INT_MIN;
        int n=INT_MIN;
        int b=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {    
            for(int j=0;j<nums.size();j++)
            {
                
                {   if(nums[i]>nums[j])
                {
                    if(nums[i]+nums[j]==target)
                    {
                        int pro=nums[i]*nums[j];
                        if(pro>b)
                        {
                            b=pro;
                            m=i;
                            n=j;
                        }
                        
                    }
                }
                }
            }
        }
        if(m==INT_MIN && n==INT_MIN)
        {
            ans.push_back(-1);
            ans.push_back(-1);
            return ans;
        }
        ans.push_back(m);
        ans.push_back(n);
        return ans;
        
    }
};