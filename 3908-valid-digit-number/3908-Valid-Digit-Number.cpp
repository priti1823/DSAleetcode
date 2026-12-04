class Solution {
public:
    bool validDigit(int n, int x) {
        int count=0;
        int b=n;
        vector<int>ans;
        while(b>0)
        {
            int digit=b%10;
            b=b/10;
            ans.push_back(digit);
            if(digit==x)
            count++;
        }
        if(count==0)
        return 0;
        if(ans[ans.size()-1]==x)
        return 0;
        return 1;
        
    }
};