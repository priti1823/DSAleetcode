class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int count=0;
        for(int i=low;i<=high;i++)
        {
            vector<int>ans;
            int b=i;
            while(b>0)
            {
                int d=b%10;
                b=b/10;
                ans.push_back(d);
            }
            int m=ans.size();
            if(m%2==0)
            {
            int sum=0;
            int sum1=0;
            for(int k=0;k<m/2;k++)
            sum+=ans[k];
            for(int k=m/2;k<ans.size();k++)
            sum1+=ans[k];
            if(sum==sum1)
            count++;
            }
        }
        return count;

        
    }
};