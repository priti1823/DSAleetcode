class Solution {
public:
    int sumOfGoodIntegers(int n, int k) {
        int x=max(0,n-k);
        long long b=n+k;
        long long sum=0;
        for(long long i=x;i<=b;i++)
        {
            int m=n-i;
            if(m<0)
            m=-m;
            int ans=n&i;
            if(m<=k&& ans==0)
            {
                sum+=i;
            }
        }
        return sum;
        
    }
};