class Solution {
public:
    int percentageLetter(string s, char letter) {
        int count=0;
        int size=s.size();
        for(int i=0;i<s.size();i++)
        {
            if(s[i]==letter)
            count++;
        }
        
        int ans=floor(count*100)/size;
        return ans;
        
    }
};