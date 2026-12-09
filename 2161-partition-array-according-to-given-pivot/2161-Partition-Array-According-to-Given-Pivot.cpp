class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int>ans;
        vector<int>ans1;
        vector<int>ann;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]<pivot)
            {
            ans.push_back(nums[i]);
            }
        }
        int flag=0;
        for(int j=0;j<nums.size();j++)
        {
            if(nums[j]==pivot)
            ans1.push_back(nums[j]);
        }
        for(int k=0;k<nums.size();k++)
        {
            if(nums[k]>pivot)
            ans1.push_back(nums[k]);
        }
        
        for(int i=0;i<ans.size();i++)
        ann.push_back(ans[i]);
        for(int j=0;j<ans1.size();j++)
        ann.push_back(ans1[j]);
        return ann;
        
    }
};