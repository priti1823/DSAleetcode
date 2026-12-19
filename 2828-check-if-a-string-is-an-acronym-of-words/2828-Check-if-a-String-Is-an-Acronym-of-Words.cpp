class Solution {
public:
    bool isAcronym(vector<string>& words, string s) {
        int start=0;
        if(words.size()!=s.size())
        return 0;
        for(int i=0;i<words.size();i++)
        {   if(start<s.size())
            {
            if(words[i][0]!=s[start])
            return 0;
            start++;
            }
        }
        return 1;
        
    }
};