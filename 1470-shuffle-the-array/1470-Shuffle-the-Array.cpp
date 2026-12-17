class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>ans(nums.size());
        vector<int>ans1;
        vector<int>ans2;
        for(int i=0;i<n;i++)
        {
            ans1.push_back(nums[i]);
        }
        for(int j=n;j<nums.size();j++)
        {
            ans2.push_back(nums[j]);
        }
        int l=0;
        for(int i=0;i<nums.size();i=i+2)
        {
            ans[i]=ans1[l];
            l++;
        }
        int m=0;
        for(int i=1;i<nums.size();i=i+2)
        {
            ans[i]=ans2[m];
            m++;
        }
        return ans;
        
    }
};