class Solution {
public:
    int totalWaviness(int num1, int num2) {
        int total=0;
        for(int i=num1;i<=num2;i++)
        {
            vector<int>ans;
            int b=i;
            while(b>0)
            {
                int d=b%10;
                b=b/10;
                ans.push_back(d);
            }
            reverse(ans.begin(),ans.end());
            if(ans.size()>=3)
            {
                for(int k=1;k<ans.size()-1;k++)
                {   if(k+1<ans.size() && k-1>=0)
                    {
                    if(ans[k]>ans[k+1]&& ans[k]>ans[k-1])
                    total++;
                    else if(ans[k]<ans[k-1] && ans[k]<ans[k+1])
                    total++;
                    }
                }
            }

        }
        return total;
        
    }
};