class Solution {
public:
    int maximumGap(vector<int>& nums) {
        if(nums.size()==1)
        return 0;
        sort(nums.begin(),nums.end());
        int b=INT_MIN;
        for(int i=0;i<nums.size()-1;i++)
        {
            int c=nums[i+1]-nums[i];
            b=max(b,c);
        }
        return b;
        
    }
};