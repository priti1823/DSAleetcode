class Solution {
public:
    int subarraySum(vector<int>& nums) {
        int start=0;
        int sum=0;
        for(int i=0;i<nums.size();i++)
        {
            start=max(0,i-nums[i]);
            for(int k=start;k<=i;k++)
            {
                sum+=nums[k];
            }
        }
        return sum;
        
    }
};