class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        if(nums.size()==1)
        return 1;
        int count=0;
        for(int i=0;i<nums.size();i++)
        {
            if(i==0)
            {
                if(nums[i]>=nums[i+1])
                count++;
            }
            else if(i==nums.size()-1)
            {
                if(nums[i]>=nums[i-1])
                count++;
            }
            else
            {
                float b=nums[i-1];
                float c=nums[i+1];
                float ans=(b+c)/2;
                if(nums[i]>=ans)
                count++;
            }
        }
        return count;
        
    }
};