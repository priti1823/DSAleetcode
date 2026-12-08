class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        vector<int>ans;
        if(nums.size()==1)
        return 1;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++)
        {
            int count=0;
            if(i+1<nums.size())
            {
            if(nums[i]!=nums[i+1])
            {
            for(int j=0;j<nums.size();j++)
            {
                if(nums[i]==nums[j])
                count++;
            }
            ans.push_back(count);
            }
            }
            else 
            {
                nums[i]!=nums[i-1];
                {
                    for(int j=0;j<nums.size();j++)
                    {
                        if(nums[i]==nums[j])
                        count++;
                    }
                    ans.push_back(count);
                }
            }
        }
        sort(ans.begin(),ans.end());
        int b=ans[ans.size()-1];
        int sum=0;
        for(int i=0;i<ans.size();i++)
        {
            if(ans[i]==b)
            sum+=ans[i];
        }
        return sum;
        
    }
};