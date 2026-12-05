class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
        int sum=0;
        int k=INT_MIN;
        int h=0;
        vector<int>ans1;
        for(int i=0;i<nums.size();i++)
        {
            int b=nums[i];
            int c=INT_MAX;
            int d=INT_MIN;
            while(b>0)
            {
                int m=b%10;
                b=b/10;
                if(m<c)
                c=m;
                if(m>d)
                d=m;
                
            }
            int ans=d-c;
            if(ans>k)
            {
                k=ans;
            }

        }
        for(int i=0;i<nums.size();i++)
        {
            int b=nums[i];
            int c=INT_MAX;
            int d=INT_MIN;
            while(b>0)
            {
                int m=b%10;
                b=b/10;
                if(m<c)
                c=m;
                if(m>d)
                d=m;
                
            }
            int ann=d-c;
            if(ann==k)
            {
                sum+=nums[i];
            }

        }
        return sum;
        
    }
};