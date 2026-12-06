class Solution {
public:
    int getLeastFrequentDigit(int n) {
        vector<int>ans;
        while(n>0)
        {
            int d=n%10;
            n=n/10;
            ans.push_back(d);
        }
        sort(ans.begin(),ans.end());
        int pre=INT_MAX;
        int j=0;
        for(int i=0;i<ans.size();i++)
        {   int count=0;
            for(int k=0;k<ans.size();k++)
            {
                if(ans[i]==ans[k])
                count++;
            }
            if(count<pre)
            {
                pre=count;
                j=i;
            }
        }
        int b=ans[j];
        return b;
        
    }
};