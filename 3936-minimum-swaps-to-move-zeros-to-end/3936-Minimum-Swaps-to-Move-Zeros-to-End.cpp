class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==0)
            {
                for(int j=nums.size()-1;j>i;j--)
                {
                    if(nums[j]!=0)
                    {
                        swap(nums[i],nums[j]);
                        count++;
                        break;
                    }
                    
                }
            }
        }
        
        return count;
    }
};