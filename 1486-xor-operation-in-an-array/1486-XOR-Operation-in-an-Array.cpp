class Solution {
public:
    int xorOperation(int n, int start) {
        vector<int>ans;
        int sum=0;
        for(int i=0;i<n;i++)
        {   int b=start+2*i;
            sum=sum^b;
        }
        return sum;
        
    }
};