class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int start=1;
        int soo=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>0)
            {
                if(start==nums[i])
                start++;
                
            }
        }
        return start;
        
    }
};