class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        vector<int>ans;
        for(int i=0;i<nums.size();i++)
        {   int flag=0;
            for(int j=0;j<ans.size();j++)
            {
                if(nums[i]==ans[j])
                flag++;
            }
            if(flag==0)
            ans.push_back(nums[i]);
        }
         sort(ans.rbegin(),ans.rend());
        if(ans.size()<=k)
        {
           
            return ans;
        }
        vector<int>ans1;
        for(int i=0;i<k;i++)
        {
            ans1.push_back(ans[i]);
        }
        sort(ans1.rbegin(),ans1.rend());
        return ans1;
    }
};