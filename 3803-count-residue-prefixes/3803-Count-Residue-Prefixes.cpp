class Solution {
public:
    int residuePrefixes(string s) {
        vector<char>ans;
        vector<char>ans1;
        int count=0;
        for(int i=0;i<s.size();i++)
        {
           ans.push_back(s[i]);
           for(int j=0;j<ans.size();j++)
           {   int flag=0;
               for(int k=0;k<ans1.size();k++)
               {
                if(ans[j]==ans1[k])
                flag++;
               }
               if(flag==0)
               ans1.push_back(ans[j]);
           }
           if(ans1.size()==ans.size()%3)
           count++;
        }
        return count;
        
    }
};