class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int sum=0;
        int n=nums.size();
        int pro=0;
        
        for(int i=0;i<nums.size();i++)
        {    vector<int>ans;
            for(int j=i;j<nums.size();j++)
            {   int flag=0;
                for(int k=0;k<ans.size();k++)
                {
                    if(nums[j]==ans[k])
                    flag++;
                }
                if(flag==0)
                {
                    ans.push_back(nums[j]);
                }
                int m=ans.size();
                pro=pro+m*m;
            }
        }
        return pro;
        
    }
};