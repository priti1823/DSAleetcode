class Solution {
public:
    int isWinner(vector<int>& player1, vector<int>& player2) {
        int sum=0;
        sum+=player1[0];
        for(int i=1;i<player1.size();i++)
        {    if(i>1)
            {
            if( player1[i-1]==10 ||player1[i-2]==10)
            sum+=2*player1[i];
            else
            sum+=player1[i];
            }
            else if(i==1)
            {
                if(player1[i-1]==10)
                sum+=2*player1[i];
                else
                sum+=player1[i];
            }
           
        }
         int sum1=0;
         sum1+=player2[0];
        for(int i=0;i<player2.size();i++)
        {    if(i>1)
            {
            if( player2[i-1]==10 ||player2[i-2]==10)
            sum1+=2*player2[i];
            else
            sum1+=player2[i];
            }
            else if(i==1)
            {
                if(player2[i-1]==10)
                sum1+=2*player2[i];
                else
                sum1+=player2[i];
            }
        }
        if(sum>sum1)
        return 1;
        else if(sum<sum1)
        return 2;
        else
        return 0;
        
    }
};