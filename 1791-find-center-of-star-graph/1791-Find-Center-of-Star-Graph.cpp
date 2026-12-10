class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>ans;
        for(int i=0;i<edges.size();i++)
        {
            for(int j=0;j<edges[i].size();j++)
            ans.push_back(edges[i][j]);
        }
        for(int i=0;i<ans.size();i++)
        {
            int count=0;
            for(int j=0;j<ans.size();j++)
            {
                if(ans[i]==ans[j])
                count++;
            }
            if(count==n)
            {
                int m=ans[i];
                return m;
            }
        }
        return 0;
        
    }
};