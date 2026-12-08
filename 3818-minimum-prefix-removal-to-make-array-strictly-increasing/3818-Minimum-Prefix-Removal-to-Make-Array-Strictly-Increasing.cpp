class Solution {
public:
    int minimumPrefixLength(vector<int>& nums) {
        int b=0;
       
        for(int i=1;i<nums.size();i++)
        {  
            if(nums[i-1]>=nums[i])
            b=i;
            
        } 
        return b;
        
    }
};