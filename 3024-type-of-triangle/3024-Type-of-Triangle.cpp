class Solution {
public:
    string triangleType(vector<int>& nums) {
        int count=0;
        if(nums[0]+nums[1]>nums[2])
        count++;
        if(nums[1]+nums[2]>nums[0])
        count++;
        if(nums[2]+nums[0]>nums[1])
        count++;
        if(count<3)
        return "none";
        if(nums[0]==nums[1]&& nums[1]==nums[2])
        return "equilateral";
        else if(nums[0]!=nums[1]&& nums[1]!=nums[2]&& nums[2]!=nums[0])
        return "scalene";
        else
        return "isosceles";
        
    }
};