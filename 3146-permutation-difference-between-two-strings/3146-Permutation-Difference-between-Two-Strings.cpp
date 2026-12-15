class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int total=0;
        for(int i=0;i<s.size();i++)
        {
            for(int j=0;j<t.size();j++)
            {
                if(s[i]==t[j])
                {
                    int b=i-j;
                    if(b<0)
                    b=-b;
                    total+=b;
                }
            }
        }
        return total;
        
    }
};