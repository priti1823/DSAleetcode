class Solution {
public:
    int maxProductDifference(vector<int>& nums) {

        sort(nums.begin(),nums.end());
        int b=nums[0];
        int c=nums[1];
        int d=nums[nums.size()-1];
        int e=nums[nums.size()-2];
        int ans=d*e;
        int ans1=b*c;
        int ann=ans-ans1;
        return ann;
        
    }
};