class Solution {
public:
    int minMoves(vector<int>& nums) {
        int b=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {   if(nums[i]>b)
             b=nums[i];

        }
        int count=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=b)
            {
                int c=b-nums[i];
                count+=c;
            }
        }
        return count;
        
    }
};