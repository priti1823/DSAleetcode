class Solution {
public:
    int countKeyChanges(string s) {
        int total=0;
        for(int i=0;i<s.size()-1;i++)
        {
            int b=s[i];
            int c=s[i+1];
            int ans=b-c;
            if(ans!=32 && ans!=-32 && ans!=0)
            {
                total++;
            }
        }
        return total;
        
    }
};