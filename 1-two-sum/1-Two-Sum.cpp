class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>ans;
        for(int i=0;i<nums.size()-1;i++)
        {
            for(int k=i+1;k<nums.size();k++)
            {
                if(nums[i]+nums[k]==target)
                {
                    ans.push_back(i);
                    ans.push_back(k);
                    break;
                }
            }
        }
            return ans;
    }
};