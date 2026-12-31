class Solution {
public:
    vector<int> distributeCandies(int candies, int num_people) {
        vector<int>ans(num_people);
        
        int i=1;
        while(candies!=0)
        {   int start=0;
            while(start<ans.size())
            {
            if(candies>=i)
            {
                candies-=i;
                ans[start]=ans[start]+i;
                i++;
            }
            else if(candies<i)
            {
                ans[start]=ans[start]+candies;
                return ans;
            }
            start++;
            }
        }
        return ans;
        
    }
};