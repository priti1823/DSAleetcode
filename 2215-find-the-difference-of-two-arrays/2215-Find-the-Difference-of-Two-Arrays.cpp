class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>>ans;
        vector<int>ans1;
        vector<int>ans2;
        for(int i=0;i<nums1.size();i++)
        {   
            int flag=0;
            for(int k=0;k<nums2.size();k++)
            {   if(nums1[i]==nums2[k])
                flag++;

            }
            if(flag==0)
            { int st=0;
            for(int m=0;m<ans1.size();m++)
            {
                if(nums1[i]==ans1[m])
                st++;
            }
            if(st==0)
            ans1.push_back(nums1[i]);
            }
          
        }
        
        ans.push_back(ans1);
         for(int i=0;i<nums2.size();i++)
        {   
            int flag=0;
            for(int k=0;k<nums1.size();k++)
            {   if(nums2[i]==nums1[k])
                flag++;

            }
            if(flag==0)
            {int st=0;
            for(int m=0;m<ans2.size();m++)
            {
                if(nums2[i]==ans2[m])
                st++;
            }
            if(st==0)
            ans2.push_back(nums2[i]);
            }
          
        }
         ans.push_back(ans2);
        
        return ans;
    }
};