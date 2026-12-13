class Solution {
public:
    long long removeZeros(long long n) {
        vector<long long>ans;
        while(n>0)
        {
            int b=n%10;
            n=n/10;
            if(b!=0)
            ans.push_back(b);
        }
        reverse(ans.begin(),ans.end());
        long long ans1=0;
        for(int i=0;i<ans.size();i++)
        {
            ans1=ans1*10+ans[i];
        }
        return ans1;
        
    }
};