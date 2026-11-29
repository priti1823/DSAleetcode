class Solution {
public:
    int minElement(vector<int>& nums) {
        for(int i=0;i<nums.size();i++)
        {
            int b=nums[i];
            int sum=0;
            while(b>0)
            {
                int digit=b%10;
                b=b/10;
                sum+=digit;
            }
            nums[i]=sum;
        }
        sort(nums.begin(),nums.end());
        int c=nums[0];
        return c;
        
    }
};