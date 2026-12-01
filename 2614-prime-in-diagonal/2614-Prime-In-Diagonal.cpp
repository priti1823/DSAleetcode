class Solution {
public:
    int diagonalPrime(vector<vector<int>>& nums) {
        int pre=0;
        for(int i=0;i<nums.size();i++)
        {   int flag=0;
            int b=nums[i][i];
            if(b!=1)
            {
            for(int j=2;j*j<=b;j++)
            {   if(b%j==0)
                flag++;

            }
            if(flag==0)
            {
                if(b>pre)
                pre=b;
            }
            }
        }
        for(int i=0;i<nums.size();i++)
        {   int flag=0;
            int b=nums[i][nums.size()-1-i];
            if(b!=1)
            {
            for(int j=2;j*j<=b;j++)
            {   if(b%j==0)
                flag++;

            }
            if(flag==0)
            {
                if(b>pre)
                pre=b;
            }
            }
        }
        return pre;
        
    }
};