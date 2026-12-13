class Solution {
public:
    int maxDistinct(string s) {
        vector<int>ans;
        for(int i=0;i<s.size();i++)
        {   int flag=0;
            for(int j=0;j<ans.size();j++)
            {
                if(s[i]==ans[j])
                flag++;
            }
            if(flag==0)
            ans.push_back(s[i]);
        }
        int n=ans.size();
        return n;
        
    }
};