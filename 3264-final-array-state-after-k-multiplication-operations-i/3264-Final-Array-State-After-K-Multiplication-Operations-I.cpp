class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        while(k>0)
        {
            int b=INT_MAX;
            int j=0;
            for(int i=0;i<nums.size();i++)
            {
                if(nums[i]<b)
                {
                    b=nums[i];
                    j=i;
                }
            }
            nums[j]=b*multiplier;
            k--;
        }
        return nums;
        
    }
};