class Solution {
public:
    long long sumAndMultiply(int n) {
        long sum=0;
        long ans1=0;
        vector<int>ans;
        while(n>0)
        {
            int d=n%10;
            n=n/10;
            if(d!=0)
            ans.push_back(d);
        }
        reverse(ans.begin(),ans.end());
        for(int i=0;i<ans.size();i++)
        {
            sum+=ans[i];
            ans1=ans1*10+ans[i];
        }
        long ann=sum*ans1;
        return ann;
        
    }
};