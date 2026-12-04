class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>ans;
        vector<int>ans1;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>0)
            ans.push_back(nums[i]);
        }
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]<0)
            ans1.push_back(nums[i]);
        }
        int soo=0;
        for(int i=0;i<nums.size();i=i+2)
        {
            nums[i]=ans[soo];
            soo++;
        }
        int start=0;
        for(int i=1;i<nums.size();i=i+2)
        {
            nums[i]=ans1[start];
            start++;
        }
        return nums;
        
    }
};