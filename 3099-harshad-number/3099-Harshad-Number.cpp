class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int b=x;
        int sum=0;
        while(b>0)
        {
            int d=b%10;
            b=b/10;
            sum+=d;
        }
        if(x%sum==0)
        return sum;
        return -1;
        
    }
};