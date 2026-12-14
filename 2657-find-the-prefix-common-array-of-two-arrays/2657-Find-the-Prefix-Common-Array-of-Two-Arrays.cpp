class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        vector<int>ans;
       
        if(A.size()==1 && B.size()==1)
        {
            ans.push_back(A[0]);
            return ans;
        }
        
        for(int i=0;i<A.size();i++)
        {   int count=0;
            for(int j=i;j>=0;j--)
            {   
                for(int k=0;k<=i;k++)
                {
                    if(A[j]==B[k])
                    count++;
                }
            }
            ans.push_back(count);
        }
        return ans;
        
    }
};