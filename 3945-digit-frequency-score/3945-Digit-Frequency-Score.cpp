class Solution {
public:
    int digitFrequencyScore(int n) {
        vector<int>ans;
        int sum=0;
        while(n>0)
        {
            int digit=n%10;
            n=n/10;
            ans.push_back(digit);
        }
        sort(ans.begin(),ans.end());
        vector<int>ans1;
        for(int i=0;i<ans.size();i++)
        {
            int flag=0;
            for(int j=0;j<ans1.size();j++)
            {
                if(ans[i]==ans1[j])
                flag++;
            }
            if(flag==0)
            {   int coo=0;
                for(int k=0;k<ans.size();k++)
                {
                    if(ans[i]==ans[k])
                    coo++;
                }
                sum+=ans[i]*coo;
                ans1.push_back(ans[i]);
            }
        }
        return sum;
        
    }
};