class Solution {
public:
    int countMajoritySubarrays(vector<int>& nums, int target) {
        int count=0;
        for(int i=0;i<nums.size();i++)
        {   int frq=0;
            int l;
            for(int j=i;j<nums.size();j++)
            {    
                if(nums[j]==target)
                {
                    frq+=1;
                    
        
                }
                l=j-i+1;
                if(2*frq>l)
               count+=1;;
            }
        }
        return count;
        
    }
};