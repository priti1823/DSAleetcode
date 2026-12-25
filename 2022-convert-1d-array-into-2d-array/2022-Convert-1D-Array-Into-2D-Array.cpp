class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        vector<vector<int>>ans;
        if(m*n!=original.size())
        return ans;
        int start=0;
        while(m>0)
        {
            int b=n;
            vector<int>ans1;
            while(b>0)
            {
                ans1.push_back(original[start]);
                start++;
                b--;

            }
            m--;
            ans.push_back(ans1);
        }
        return ans;
        
    }
};