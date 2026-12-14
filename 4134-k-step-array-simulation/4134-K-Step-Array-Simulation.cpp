class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        
        while(k>0)
        { 
        vector<int>ans(nums.size());
        for(int i=0;i<nums.size();i++)
        {
            int flag=0;
            int floo=0;
            if(i==0)
            {
                if(nums[i]<=nums[i+1])
                floo++;
            }
            else if(i+1<nums.size())
            {
                if(nums[i]>nums[i-1])
                flag++;
                if(nums[i]<=nums[i+1])
                floo++;
               
                
            }
            else
            {
               if(nums[i]>nums[i-1]) 
                flag++;
            }
            int b=nums[i]+flag-floo;
            ans[i]=b;
        }
        for(int k=0;k<nums.size();k++)
        {
            nums[k]=ans[k];
        }
        k--;
        }
        return nums;
    }
};