class Solution {
public:
    int dominantIndices(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size()-1;i++)
        {  float sum=0;
           float n=0;
            for(int j=i+1;j<nums.size();j++)
            {
                 sum+=nums[j];
                 n++;
            }
            float ans=sum/n;
            if(nums[i]>ans)
            count++;
        }
        return count;
        
    }
};