class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        int b=-1;
        for(int i=0;i<nums.size();i++)
        {
            int b=nums[i];
            int sum=0;
            while(b>0)
            {
                int d=b%10;
                b=b/10;
                sum+=d;
            }
            if(sum==i)
            {
                b=i;
                return b;
            }
        }
        return b;
        
    }
};