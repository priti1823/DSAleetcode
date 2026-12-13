class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {
        int b=0;
        int total=0;
        for(int i=0;i<mat.size();i++)
        {   int count=0;
            int count1=0;
            for(int j=0;j<mat[i].size();j++)
            {
                if(mat[i][j]==1)
                {
                    count++;
                    b=j;
                }
            }
            if(count==1)
            {
                for(int k=0;k<mat.size();k++)
                {
                    if(mat[k][b]==1)
                    count1++;
                }
                if(count1==1)
                total++;
            }
            
            
        }
        return total;
        
    }
};