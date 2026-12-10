class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int n=nums.size();
        int m=n+1;
        int pro=1;
        for(int i=1;i<m;i++)
        {    if(n%i==0)
             pro+=nums[i-1]*nums[i-1];
                 
        }
        return pro-1;
        
    }
};