class Solution {
public:
    int findChampion(vector<vector<int>>& grid) {
        int b=INT_MIN;
        int m=0;
        for(int i=0;i<grid.size();i++)
        {   int sum=0;
            for(int j=0;j<grid[i].size();j++)
            {  
                 sum+=grid[i][j];

            }
            if(sum>b)
            {
                b=sum;
                m=i;
            }
        }
        return m;
        
    }
};