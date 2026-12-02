class Solution {
public:
    bool isAdjacentDiffAtMostTwo(string s) {
        for(int i=0;i<s.size()-1;i++)
        {
            int b=s[i]-'0';
            int c=s[i+1]-'0';
            int ans=b-c;
            if(ans<0)
            ans=-ans;
            if(ans>2)
            return 0;
        }
        return 1;
        
    }
};