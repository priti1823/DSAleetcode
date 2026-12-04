class Solution {
public:
    int smallestNumber(int n, int t) {
        int i=1;
        int b=n;
        while(true)
        {    int pro=1;
             int c=b;
            while(b>0)
            {
                int d=b%10;
                b=b/10;
                pro=pro*d;
            }
            if(pro%t==0)
            return c;
            b=c+1;
            
        }
        return 0;
        
    }
};