class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        long long total=0;
        int start=0;
        int end=nums.size()-1;
        while(start<=end)
        {
            
            int b=nums[start];
            int c=nums[end];
            if(start==end)
            {
                total+=nums[start];
            }
            else
            {
            long long m=stoi(to_string(b)+to_string(c));
            total+=m;
            }
            start++;
            end--;

        }
        return total;
        
    }
};