class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>ans;
        for(int i=0;i<nums.size();i++)
        {
            if(i==0)
            {
                if(nums[i+1]!=nums[i])
                ans.push_back(nums[i]);
            }
            else if(i+1<nums.size())
            {
                if(nums[i-1]!=nums[i] && nums[i]!=nums[i+1])
                ans.push_back(nums[i]);
            }
            else
            {
                if(nums[i-1]!=nums[i])
                ans.push_back(nums[i]);
            }
        }
        return ans;
        
    }
};