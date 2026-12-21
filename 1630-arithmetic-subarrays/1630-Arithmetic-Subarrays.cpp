class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        vector<bool>ans;
        int start=0;
        while(start<l.size())
        {
            int b=l[start];
            int c=r[start];
            vector<int>ans1;
            for(int i=b;i<=c;i++)
            {
                ans1.push_back(nums[i]);
            }
            sort(ans1.begin(),ans1.end());
            int pre=ans1[1]-ans1[0];
            int flag=0;
            for(int i=0;i<ans1.size()-1;i++)
            {
                if(ans1[i+1]-ans1[i]!=pre)
                {
                    flag++;
                    break;
                }
            }
            if(flag!=0)
            ans.push_back(0);
            else
            ans.push_back(1);
            start++;
        }
        return ans;
    }
};