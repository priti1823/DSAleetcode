class Solution {
public:
    int numTeams(vector<int>& rating) {
        int count=0;
        for(int i=0;i<rating.size()-1;i++)
        {   int b=rating[i];
            int smallerl=0;
            int biggerl=0;
            int smallerr=0;
            int biggerr=0;

            for(int j=i;j>=0;j--)
            {    
                if(rating[j]<b)
                smallerl++;
                else if(rating[j]>b)
                biggerl++;
                
            }
             for(int j=i+1;j<rating.size();j++)
            {    
                if(rating[j]<b)
                smallerr++;
                else if(rating[j]>b)
                biggerr++;
                
            }
            int ans=smallerl*biggerr;
            int ans1=biggerl*smallerr;
            count=count+ans+ans1;
        }
        return count;
        
    }
};