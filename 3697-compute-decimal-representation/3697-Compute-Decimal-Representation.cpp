class Solution {
public:
    vector<int> decimalRepresentation(int n) {
        vector<int>ans;
        long long ans1=0;
        long long k=1;
        long long pow=1;
        while(n>0)
        {   long long ann=0;
            int d=n%10;
            n=n/10;
            if(d!=0)
            {
            ann=d*k;
        
            ans.push_back(ann);
            }
            k=k*10;
        }
        reverse(ans.begin(),ans.end());
        for(int i=0;i<ans.size();i++)
        {
            if(ans[i]==0)
            ans.erase(ans.begin()+i);
        }
        return ans;

        
    }
};