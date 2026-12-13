class Solution {
public:
    int largestInteger(int n, int s) {
        if(s==0)
        return 0;
        if(n==1 && s==1)
        return 1;
        int i=1;
        while(n>0)
        {
            i=i*10;
            n--;
        }
        int b=INT_MIN;
        for(int m=1;m<i;m++)
        {   int c=m;
            int sum=0;
            while(c>0)
            {
                int d=c%10;
                c=c/10;
                sum+=d;
            }
            if(sum==s)
            {
                
               b=max(b,m);
            }

        }
        if(b==INT_MIN)
        return -1;
        return b;
        
    }
};