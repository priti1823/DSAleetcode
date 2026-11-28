class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size()-1;i++)
        {   int sum=0;
            int suu=0;
            for(int j=0;j<=i;j++)
            {
                sum+=nums[j];
            }
            for(int k=i+1;k<nums.size();k++)
            {   suu+=nums[k];

            }
            int b=sum-suu;
            if(b%2==0)
            count++;
        }
        return count;
        
    }
};