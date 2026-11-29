class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums) {
        int b=INT_MAX;
        int c=0;
        for(int i=0;i<nums.size();i++)
        {    if(nums[i]==1)
            {

        
            for(int j=0;j<nums.size();j++)
            {
               if(nums[j]==2)
               {
                 c=j-i;
                if(c<0)
                c=-c;
                if(c<b)
                b=c;
               }
            }
            }
        }
        if(b==INT_MAX)
        return -1;
        return b;
        
    }
};