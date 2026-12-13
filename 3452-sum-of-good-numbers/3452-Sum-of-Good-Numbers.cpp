class Solution {
public:
    int sumOfGoodNumbers(vector<int>& nums, int k) {
    int sum=0;
    for(int i=0;i<nums.size();i++)
    {
        int flag=0;
        if(i-k>=0)
        {
            if(nums[i]<=nums[i-k])
            flag++;
        }
        if(i+k<nums.size())
        {
            if(nums[i]<=nums[i+k])
            flag++;
        }
        if(flag==0)
        sum+=nums[i];
    }
    return sum;
        
    }
};