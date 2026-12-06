class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int sum=0;
        int suu=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]<10)
            sum+=nums[i];
            else
            suu+=nums[i];
        }
        if(sum>suu||suu>sum)
        return 1;
        else if(sum==suu)
        return 0;
        return 0;
    }
};