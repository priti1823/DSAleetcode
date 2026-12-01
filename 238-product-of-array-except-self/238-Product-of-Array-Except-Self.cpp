class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>anw(nums.size());
        vector<int>ans;
        vector<int>ann(nums.size());
        ans.push_back(1);
        int pro=1;
        for(int i=1;i<nums.size();i++)
        {   
            pro=pro*nums[i-1];
            ans.push_back(pro);
            
        }
        int pre=1;
        for(int j=nums.size()-2;j>=0;j--)
        {
              pre=pre*nums[j+1];
              ann[j]=pre;

        }
        ann[nums.size()-1]=1;
        for(int i=0;i<nums.size();i++)
        {
            anw[i]=ans[i]*ann[i];
        }
        return anw;

        
    }
};