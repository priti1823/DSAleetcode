class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-2;i++)
        {   int b;
            if(i==0)
            {
                b=0-nums[i];
            }
            else if(i>0)
            {
                if(nums[i]!=nums[i-1])
                b=0-nums[i];
                else
                continue;
                
            }
            
            int start=i+1;
            int end=nums.size()-1;
            int pre=0;
            int pr1=0;
            while(start<end)
            {
                if(nums[start]+nums[end]==b)
                {   
                        {vector<int>ans1;
                        ans1.push_back(nums[i]);
                        ans1.push_back(nums[start]);
                        ans1.push_back(nums[end]);
                        ans.push_back(ans1);
                        }
                         
                    start++;
                    end--;
                        while(start<end && nums[start]==nums[start-1])
                        start++;
                        while(start<end && nums[end]==nums[end+1])
                        end--;
                       
                   
                }
                else if(nums[start]+nums[end]<b)
                start++;
                else if(nums[start]+nums[end]>b)
                end--;
            }
        }
       return ans; 
    }
};