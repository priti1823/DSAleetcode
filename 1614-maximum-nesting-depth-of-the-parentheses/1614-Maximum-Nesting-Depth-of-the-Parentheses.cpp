class Solution {
public:
    int maxDepth(string s) {
        int b=INT_MIN;
        int count=0;
        int count1=0;
        for(int i=0;i<s.size();i++)
        {  if(s[i]=='(')
           count++;
           else if(s[i]==')')
           count1++;
           int m=count-count1;
           if(m>b)
           b=m;

        }
        return b;
        
    }
};