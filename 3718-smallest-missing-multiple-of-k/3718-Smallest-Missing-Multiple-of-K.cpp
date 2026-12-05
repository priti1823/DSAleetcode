class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int i=1;
        sort(nums.begin(),nums.end());
        while(true)
        {
            int b=k*i;
            int flag=0;
            for(int j=0;j<nums.size();j++)
            {
                if(b==nums[j])
                flag++;
            }
            if(flag==0)
            return b;
            i++;
        }
        return 0;
        
    }
};