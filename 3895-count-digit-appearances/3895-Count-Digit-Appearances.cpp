class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int count=0;
        for(int i=0;i<nums.size();i++)
        {
            int b=nums[i];
            while(b>0)
            {
                int d=b%10;
                b=b/10;
                if(d==digit)
                count++;
            }
        }
        return count;
        
    }
};