class Solution {
public:
    bool checkZeroOnes(string s) {
        int count=INT_MIN;
        int count1=INT_MIN;
        int pre=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='1')
            pre++;
            else if(s[i]!='1')
            {
                pre=0;
            }
            count=max(count,pre);
            
        }
        int pre1=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='0')
            pre1++;
            else if(s[i]!='0')
            {
                pre1=0;
            }
            count1=max(count1,pre1);
        }
        if(count>count1)
        return 1 ;
        return 0;
        
    }
};