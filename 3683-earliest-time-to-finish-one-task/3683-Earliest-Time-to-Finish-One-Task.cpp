class Solution {
public:
    int earliestTime(vector<vector<int>>& tasks) {
        int b=INT_MAX;
        for(int i=0;i<tasks.size();i++)
        {
            int sum=tasks[i][0]+tasks[i][1];
            b=min(b,sum);
        }
        return b;
        
    }
};