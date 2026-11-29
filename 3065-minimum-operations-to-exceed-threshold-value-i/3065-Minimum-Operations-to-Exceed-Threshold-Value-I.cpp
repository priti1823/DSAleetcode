class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int count=0;
        while(true)
        {
            int b=INT_MAX;
            int flag=0;
            for(int i=0;i<nums.size();i++)
            {
                if(nums[i]<k)
                flag++;
            }
            if(flag!=0)
            {  count++;
            for(int i=0;i<nums.size();i++)
            {
                if(nums[i]<b)
                b=nums[i];
            }
            auto it=find(nums.begin(),nums.end(),b);
            if(it!=nums.end())
            {
                nums.erase(it);
            }
            }
            else if(flag==0)
            return count;
        }
        return count;
        
    }
};