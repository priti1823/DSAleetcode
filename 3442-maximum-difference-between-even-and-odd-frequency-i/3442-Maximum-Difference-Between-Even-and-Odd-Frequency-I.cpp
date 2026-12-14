class Solution {
public:
    int maxDifference(string s) {
        int b=INT_MAX;
        int c=INT_MIN;
        for(int i=0;i<s.size();i++)
        {
            int count=0;
            for(int j=0;j<s.size();j++)
            {
                if(s[i]==s[j])
                count++;
            }
            if(count%2!=0)
            {
                c=max(c,count);
            }
            else
            {
                b=min(b,count);
            }
        }
        int ans=c-b;
        return ans;
        
    }
};