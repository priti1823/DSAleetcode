class Solution {
public:
    string stringHash(string s, int k) {
        int n=s.size()/k;
        int start=0;
        string ans;
        while(n>0)
        {   int sum=0;
            for(int i=start;i<start+k;i++)
            {
                int b=s[i];
                b=b-97;
                sum+=b;

            }
            sum=sum%26;
            char m=sum+97;
            ans+=m;
            start=start+k;
            n--;
        }
        return ans;
    }
};