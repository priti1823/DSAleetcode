class Solution {
public:
    int numberOfSpecialChars(string word) {
        vector<char>ans;
        int count=0;
        for(int i=0;i<word.size();i++)
        {   int flag=0;
            int b=word[i];
            for(int j=0;j<word.size();j++)
            {
                int c=word[j];
                if(b-c==32||b-c==-32)
                {   for(int k=0;k<ans.size();k++)
                   { if(word[i]==ans[k])
                      flag++;
                      if(word[j]==ans[k])
                      flag++;

                   }
                   if(flag==0)
                   {
                    count++;
                    ans.push_back(word[i]);
                    ans.push_back(word[j]);
                   }
                    break;
                }
            }
        }
        return count;
        
    }
};