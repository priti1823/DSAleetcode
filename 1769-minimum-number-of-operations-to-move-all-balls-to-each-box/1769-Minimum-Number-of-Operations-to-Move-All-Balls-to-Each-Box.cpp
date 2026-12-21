class Solution {
public:
    vector<int> minOperations(string boxes) {
        vector<int>ans;
        for(int i=0;i<boxes.size();i++)
        {    int sum=0;
            for(int j=0;j<boxes.size();j++)
            {
                if(j!=i)
                {
                    if(boxes[j]=='1')
                    {
                        int b=j-i;
                        if(b<0)
                        b=-b;
                        sum+=b;
                    }
                }
            }
            ans.push_back(sum);
        }
        return ans;
        
    }
};