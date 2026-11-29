class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        int start=0;
        int stoo=0;
        while(start<nums1.size()&& stoo<nums2.size())
        {
            if(nums1[start]==nums2[stoo])
            {
                return nums1[start];
            }
            else if(nums1[start]<nums2[stoo])
            {
                start++;
            }
            else if(nums1[start]>nums2[stoo])
            {
                stoo++;
            }
        }
        return -1;
    }
};