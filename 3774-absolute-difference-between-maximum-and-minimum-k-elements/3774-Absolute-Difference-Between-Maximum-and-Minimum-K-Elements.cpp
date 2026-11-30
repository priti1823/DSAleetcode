class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        if(nums.size()==1)
        return 0;
        int sum=0;
        int suu=0;
        for(int i=0;i<k;i++)
        {
            sum+=nums[i];
        }
        int end=nums.size()-1;
        while(k>0)
        {
            suu+=nums[end];
            end--;
            k--;
        }
        int b=sum-suu;
        if(b<0)
        b=-b;
        return b;
        
    }
};