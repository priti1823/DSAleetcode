class Solution {
public:
    int maxFreqSum(string s) {
        int count=0;
        int count1=0;
        for(int i=0;i<s.size();i++)
        {   int pre=0;
            int b=s[i];
            if(b==97||b==101||b==105||b==111||b==117)
            {
            for(int j=0;j<s.size();j++)
            {
                if(s[i]==s[j])
                pre++;
            }
            count=max(count,pre);
            }
            else
            {
                for(int k=0;k<s.size();k++)
                {
                    if(s[i]==s[k])
                    pre++;
                }
                count1=max(count1,pre);
            }
        }
        int sum=count+count1;
        return sum;
        
    }
};