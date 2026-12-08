class Solution {
public:
    int maxPower(string s) {
        
        int pre=0;
        int c=0;
        for(int i=0;i<s.size();i++)
        {    int count=0;
            for(int j=i;j<s.size();j++)
            {
                if(s[i]==s[j])
                count++;
                else 
                {
                    break;
                }
            }
            pre=max(count,pre);
            
            
        }
        return pre;
    }
};