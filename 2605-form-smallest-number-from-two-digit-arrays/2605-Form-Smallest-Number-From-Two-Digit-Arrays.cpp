class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        int b=INT_MAX;
        for(int i=0;i<nums1.size();i++)
        {   int ans=0;
            int ans1=0;
            int c=0;
            for(int j=0;j<nums2.size();j++)
            {   if(nums1[i]==nums2[j])
               {  b=min(b,nums1[i]);

                }
                else
                {
                ans=nums1[i]*10+nums2[j];
                ans1=nums2[j]*10+nums1[i];
                int m=min(ans,ans1);
                b=min(b,m);
                }
            }
        }
        return b;
        
    }
};