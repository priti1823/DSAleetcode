class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        if(nums.size()==1)
        return 0;
        for(int i=0;i<nums.size();i++)
        {   int sum=0;
            int suu=0;
            {   if(i-1>=0)
               {
                for(int j=i-1;j>=0;j--)
                sum+=nums[j];
               }
                if(i+1<nums.size())
                {
                for(int k=i+1;k<nums.size();k++)
                {
                    suu+=nums[k];
                }
                }
                if(sum==suu)
                return i;

            }
            

        }
        return -1;
        
    }
};