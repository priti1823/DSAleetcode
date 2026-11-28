class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int>ans;
        
        for(int i=0;i<nums.size();i++)
        {   vector<int>ans1;
            int b=nums[i];
            while(b>0)
            {
                int digit=b%10;
                b=b/10;
                ans1.push_back(digit);

            }
            reverse(ans1.begin(),ans1.end());
            for(int j=0;j<ans1.size();j++)
            {
                ans.push_back(ans1[j]);
            }
        }
        return ans;
    }
};