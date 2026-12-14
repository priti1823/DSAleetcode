class Solution {
public:
    bool isStrictlyPalindromic(int n) {
        int b=n-2;
        int c=2;
       
        while(c<=b)
        {   int m=n;
            vector<int>ans;
            while(m>0)
            {
                int d=m%c;
                m=m/c;
                ans.push_back(d);
            }
            for(int i=0;i<ans.size();i++)
            {
                if(ans[i]!=ans[ans.size()-1])
                return 0;
            }
            c++;
        }
        return 1;
        
    }
};