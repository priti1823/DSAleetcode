class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sum=0;
        int sum1=0;
        int i=1;
        int j=2;
        while(n>0)
        {
            sum+=i;
            i=i+2;
            sum1+=j;
            j=j+2;
            n--;
        }
        int b=max(sum,sum1);
        int m=INT_MIN;
        for(int i=1;i<=b;i++)
        {
            if(sum%i==0 && sum1%i==0)
            {
                int pre=i;
                if(pre>m)
                m=pre;
            }
        }
        return m;
        
    }
};