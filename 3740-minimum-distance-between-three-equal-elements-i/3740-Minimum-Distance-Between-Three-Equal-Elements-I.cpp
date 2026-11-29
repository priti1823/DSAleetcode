class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        int c=INT_MAX;
        for(int i=0;i<nums.size();i++)
        {
            for(int j=0;j<nums.size();j++)
            {
                for(int k=0;k<nums.size();k++)
                {
                    if(i!=j && j!=k && k!=i)
                    {
                        if(nums[i]==nums[j]&& nums[j]==nums[k])
                        {
                            int b=i-j;
                            if(b<0)
                            b=-b;
                            int a=j-k;
                            if(a<0)
                            a=-a;
                            int m=k-i;
                            if(m<0)
                            m=-m;
                            int sum=b+a+m;
                            if(sum<c)
                            c=sum;
                        }
                    }
                }
            }
        }
        if(c==INT_MAX)
        return -1;
        return c;
        
    }
};