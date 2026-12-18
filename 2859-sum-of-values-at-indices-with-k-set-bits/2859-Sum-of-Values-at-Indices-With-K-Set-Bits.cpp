class Solution {
public:
    int sumIndicesWithKSetBits(vector<int>& nums, int k) {
        int sum=0;
        for(int i=0;i<nums.size();i++)
        {
            int b=i;
            int m=0;
            while(b>0)
            {
                int digit=b%2;
                b=b/2;
                if(digit==1)
                m++;
            }
            if(m==k)
            {
                sum=sum+nums[i];
            }
        }
        return sum;
        
    }
};