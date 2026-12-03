class Solution {
public:
    int minimumIndex(vector<int>& capacity, int itemSize) {
        int pre=INT_MAX;
        int j=INT_MIN;
        for(int i=0;i<capacity.size();i++)
        {
            if(capacity[i]>=itemSize)
            {
                if(capacity[i]<pre)
                {
                    pre=capacity[i];
                    j=i;
                }
            }
        }
        if(j==INT_MIN)
        return -1;
        return j;
        
    }
};