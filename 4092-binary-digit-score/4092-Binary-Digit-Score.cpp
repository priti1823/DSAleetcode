class Solution {
public:
    int calculateScore(int a, int b) {
        int count=0;
        while(a>0)
        {
            int digit=a%2;
            a=a/2;
            if(digit==1)
            count++;
        }
        int count1=0;
        while(b>0)
        {
            int digit=b%2;
            b=b/2;
            if(digit==1)
            count1++;
        }
        if(count>=count1)
        {
            int ans=count*count1;
            return ans;
        }
        int ann=count1/count;
        return ann;
        
        
    }
};