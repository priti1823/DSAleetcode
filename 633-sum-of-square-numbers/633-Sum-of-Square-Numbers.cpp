class Solution {
public:
    bool judgeSquareSum(int c) {
        vector<long long>ans;
        for(long long i=0;i*i<=c;i++)
        ans.push_back(i);
        int start=0;
        int end=ans.size()-1;
        while(start<=end)
        {
            if((ans[start]*ans[start])+(ans[end]*ans[end])==c)
            return 1;
            else if((ans[start]*ans[start])+(ans[end]*ans[end])>c)
            end--;
            else
            start++;
        }
        return 0;
        
    }
};