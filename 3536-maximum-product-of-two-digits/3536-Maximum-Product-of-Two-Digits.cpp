class Solution {
public:
    int maxProduct(int n) {
        int b=n;
        vector<int>ans;
        while(b>0)
        {
            int d=b%10;
            b=b/10;
            ans.push_back(d);
        }
        sort(ans.begin(),ans.end());
        int m=ans[ans.size()-1]*ans[ans.size()-2];
        return m;
        
    }
};