class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        sort(prices.begin(),prices.end());
        int sum=0;
        int count=0;
        int pre=money;
        if(prices[0]+prices[1]>money)
        return money;
        for(int i=0;i<prices.size();i++)
        {   if(count<2)
           {
            int m=money -prices[i];
            
            if(m>=0)
            {
                sum+=prices[i];
                money-=prices[i];
                count++;
                
            }
            else if(m<0)
            {
                break;
            }
           }
        }
        if(count<1)
        return pre;
        return money;
        
    }
};