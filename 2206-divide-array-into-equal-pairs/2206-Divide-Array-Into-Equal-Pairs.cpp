class Solution {
public:
    bool divideArray(vector<int>& nums) {
        int b=nums.size()/2;
        int count=0;
        vector<int>ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-1;i=i+2)
        {
            if(nums[i]==nums[i+1])
            count++;

        }
        if(count==b)
        return 1;
        return 0;
        
    }
};